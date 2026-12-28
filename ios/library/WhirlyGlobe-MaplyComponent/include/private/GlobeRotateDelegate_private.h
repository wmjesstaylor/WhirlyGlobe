/*  RotateDelegate_private.h
 *  WhirlyGlobeLib
 *
 *  Created by Steve Gifford on 6/10/11.
 *  Copyright 2011-2022 mousebird consulting
 *
 *  Licensed under the Apache License, Version 2.0 (the "License");
 *  you may not use this file except in compliance with the License.
 *  You may obtain a copy of the License at
 *  http://www.apache.org/licenses/LICENSE-2.0
 *
 *  Unless required by applicable law or agreed to in writing, software
 *  distributed under the License is distributed on an "AS IS" BASIS,
 *  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the License for the specific language governing permissions and
 *  limitations under the License.
 */

#import <UIKit/UIKit.h>
#import "GlobeView_iOS.h"

namespace WhirlyGlobe
{

// Sent out when the rotation delegate takes control
#define kRotateDelegateDidStart @"WKRotateDelegateStarted"
// Sent out when the rotation delegate finished (but hands off to momentum)
#define kRotateDelegateDidEnd @"WKRotateDelegateEnded"

/// The state of our rotation
///  which is not currently in use.
typedef enum {RotNone,RotFree} RotationType;

}

@protocol WhirlyKitViewWrapper;

@interface WhirlyGlobeRotateDelegate ()

/// The globe's own view. The recognizer may be attached to an ancestor of it
/// (gestureContainerView), so handlers use this rather than recognizer.view.
@property (nonatomic,weak) UIView<WhirlyKitViewWrapper> *wrapView;

/// View holding callouts outside the globe view; its touches count as ours.
@property (nonatomic,weak) UIView *calloutContainerView;

/// Create a rotation gesture and a delegate and write them up to the given UIView
+ (WhirlyGlobeRotateDelegate *)rotateDelegateForView:(UIView *)view
                                           globeView:(WhirlyGlobe::GlobeView_iOS *)globeView;

@end
