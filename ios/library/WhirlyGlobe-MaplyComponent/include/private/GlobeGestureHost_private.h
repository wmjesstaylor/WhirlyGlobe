/*  GlobeGestureHost_private.h
 *  WhirlyGlobe-MaplyComponent
 *
 *  Epicenter 2026-12-28. The pan, pinch and rotate recognizers can be attached
 *  to an ancestor of the globe view (WhirlyGlobeViewController
 *  gestureContainerView), so fingers on a callout that is hosted outside the
 *  globe view still count. These two checks keep every other view in that
 *  ancestor (the app's own controls) out of the globe's gestures.
 */

#import <UIKit/UIKit.h>

static inline BOOL WGGestureViewIsOurs(UIView *hit, UIView *globeView, UIView *calloutView)
{
    if (!hit || !globeView)
        return NO;
    return [hit isDescendantOfView:globeView] || (calloutView && [hit isDescendantOfView:calloutView]);
}

/// For gestureRecognizer:shouldReceiveTouch:
static inline BOOL WGGestureShouldReceiveTouch(UIGestureRecognizer *recog, UITouch *touch, UIView *globeView, UIView *calloutView)
{
    // Attached to the globe view itself: stock behavior.
    if (recog.view == globeView)
        return YES;
    return WGGestureViewIsOurs(touch.view, globeView, calloutView);
}

/// For gestureRecognizerShouldBegin: trackpad scrolls and pinches carry no
/// touches, so shouldReceiveTouch: never sees them. Check what is under the pointer.
static inline BOOL WGGestureShouldBegin(UIGestureRecognizer *recog, UIView *globeView, UIView *calloutView)
{
    UIView *host = recog.view;
    if (host == globeView || recog.numberOfTouches > 0)
        return YES;
    return WGGestureViewIsOurs([host hitTest:[recog locationInView:host] withEvent:nil], globeView, calloutView);
}
