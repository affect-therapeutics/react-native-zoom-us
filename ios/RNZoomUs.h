
#if __has_include("RCTBridgeModule.h")
#import "RCTBridgeModule.h"
#else
#import <React/RCTBridgeModule.h>
#endif

// RN 0.88 builds React-Core as a prebuilt framework without flat header paths.
#import <React/RCTEventEmitter.h>
#import <MobileRTC/MobileRTC.h>

@interface RNZoomUs : RCTEventEmitter<RCTBridgeModule, MobileRTCAuthDelegate, MobileRTCMeetingServiceDelegate>

@end

