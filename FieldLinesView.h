//
//  FieldLinesView.h
//  FieldLines
//
//  Created by pecos on Tue Oct 02 2001.
//  Copyright (c) 2001 __CompanyName__. All rights reserved.
//

#import <AppKit/AppKit.h>
#import <ScreenSaver/ScreenSaver.h>
#include <time.h>
#import <OpenGL/gl.h>
#import <OpenGL/glu.h>
#import "FieldLines.h"
#import "rsTimer.h"

@interface FieldLinesView : ScreenSaverView
{
	BOOL mainMonitor;
    BOOL mainMonitorOnly;
    BOOL thisScreenIsOn;

    NSOpenGLView *_view;
	BOOL _configuring;
    time_t targetTime;
    
	FieldLinesSaverSettings settings;
	rsTimer timer;
    
    /****** non-user-modifiable immutable definitions */

    IBOutlet NSSlider *IBdIons;
    IBOutlet NSTextField *IBdIonsTxt;

    IBOutlet NSSlider *IBminCharge;
    IBOutlet NSSlider *IBmaxCharge;
    IBOutlet NSTextField *IBChargeTxt;
    
    IBOutlet NSSlider *IBdSpeed;
    IBOutlet NSTextField *IBdSpeedTxt;

    IBOutlet NSButton *IBdConstwidth;

    IBOutlet NSSlider *IBdWidth;
    IBOutlet NSTextField *IBdWidthTxt;

    IBOutlet NSSlider *IBdStepSize;
    IBOutlet NSTextField *IBdStepSizeTxt;

    IBOutlet NSSlider *IBdMaxSteps;
    IBOutlet NSTextField *IBdMaxStepsTxt;
    
    IBOutlet NSButton *IBdElectric;

    int updateDelay;
    IBOutlet NSSlider *IBupdateDelay;
    IBOutlet NSTextField *IBupdateDelayTxt;
    
    IBOutlet NSPanel *configureSheet;
    IBOutlet NSTextField *IBversionNumberField;
    IBOutlet NSButton *IBmainMonitorOnly;

    IBOutlet NSButton *IBCancel;
    IBOutlet NSButton *IBSave;
}

- (IBAction) closeSheet_save:(id) sender;
- (IBAction) closeSheet_cancel:(id) sender;
- (IBAction) sheet_update:(id) sender;

@end
