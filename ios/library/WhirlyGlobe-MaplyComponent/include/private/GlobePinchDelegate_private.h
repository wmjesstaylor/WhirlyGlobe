/*  GlobePinchDelegate_private.h
 *  WhirlyGlobeLib
 *
 *  Created by Steve Gifford on 8/22/12.
 *  Copyright 2012-2022 mousebird consulting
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
#import "GlobeAnimateHeight.h"

@protocol WhirlyKitViewWrapper;

@interface WhirlyGlobePinchDelegate ()

// If set, we calculate the tilt every time we update
@property (nonatomic) WhirlyGlobe::TiltCalculatorRef tiltDelegate;

/// The globe's own view. The recognizer may be attached to an ancestor of it
/// (gestureContainerView), so handlers use this rather than recognizer.view.
@property (nonatomic,weak) UIView<WhirlyKitViewWrapper> *wrapView;

/// View holding callouts outside the globe view; its touches count as ours.
@property (nonatomic,weak) UIView *calloutContainerView;

+ (WhirlyGlobePinchDelegate *)pinchDelegateForView:(UIView *)view
                                         globeView:(WhirlyGlobe::GlobeView_iOSRef)globeView;

@end
