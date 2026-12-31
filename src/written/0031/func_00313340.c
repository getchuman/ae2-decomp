#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 settings_open(void *);
void settings_select(s32, s128, s128);
s32 settings_next(void);
s128 setting_value(s128);
void settings_deselect(void);
void settings_close(s32);

extern void *D_00535BF8;
extern s128 D_005242A0[];
extern s128 D_005242B0[];
extern s128 D_005242C0[];
extern s128 D_005242D0[];
extern s128 D_005242E0[];
extern s128 D_005242F0[];
extern s128 D_00524300[];
extern s128 D_00524310[];
extern s128 D_00524320[];
extern s128 D_00524330[];
extern s128 D_00524340[];

#define VALUE(name) low_float(setting_value(((VecUnion *)name)->v))
#define PARAM(offset) M2C_MEMBER(D_00535BF8, f32 *, offset)
#define OBJECT(offset) M2C_MEMBER(M2C_MEMBER(D_00535BF8, void **, 0x84), f32 *, offset)

void func_00313340(void *arg0) {
    f32 x;
    s32 handle = settings_open(arg0);
    settings_select(handle, D_005242A0[0], D_005242B0[0]);
    settings_next();
    x = PER_FRAME(VALUE(D_005242C0));
    PARAM(0x98) = x;
    x = PER_FRAME(VALUE(D_005242D0));
    PARAM(0xA0) = x;
    x = PER_FRAME(VALUE(D_005242E0));
    PARAM(0xA8) = x;
    x = VALUE(D_005242F0);
    PARAM(0xB0) = PARAM(0xAC) = x;
    x = PER_FRAME(VALUE(D_00524300));
    OBJECT(0x40) = x;
    x = PER_FRAME(VALUE(D_00524310));
    OBJECT(0x44) = x;
    x = PER_FRAME(VALUE(D_00524320));
    OBJECT(0x48) = x;
    x = PER_FRAME(VALUE(D_00524330));
    OBJECT(0x4C) = x;
    x = VALUE(D_00524340);
    OBJECT(0x50) = x * (1.0f / PER_FRAME(1.0f));
    M2C_MEMBER(D_00535BF8, s32 *, 0x88) = 0;
    M2C_MEMBER(D_00535BF8, s32 *, 0xC0) = 0;
    settings_deselect();
    settings_close(handle);
}
