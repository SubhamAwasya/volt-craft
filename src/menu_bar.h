#ifndef MENU_BAR_H
#define MENU_BAR_H

#import <Cocoa/Cocoa.h>
#import "main_window.h"
#import "slider_popover.h"
#import "battery_core.h"

NSImage *createVoltCraftStatusIcon(int percentage, ChargeState state, BOOL externalConnected, BOOL isCharging);
NSImage *createVoltCraftStatusIconAnimated(int percentage, ChargeState state, BOOL externalConnected, BOOL isCharging, CGFloat animPhase);

@interface VoltCraftAppDelegate : NSObject <NSApplicationDelegate, SliderPopoverDelegate>

@property (nonatomic, strong) NSStatusItem *statusItem;
@property (nonatomic, strong) NSPopover *popover;
@property (nonatomic, strong) SliderPopoverViewController *popoverVC;
@property (nonatomic, strong) NSTimer *refreshTimer;
@property (nonatomic, strong) NSTimer *animationTimer;
@property (nonatomic, assign) CGFloat animPhase;
@property (nonatomic, strong) MainWindowController *mainController;
@property (nonatomic, assign) CFRunLoopSourceRef powerSourceRunLoopSource;

- (void)updateStatus;
- (void)togglePopover:(id)sender;

@end

#endif // MENU_BAR_H
