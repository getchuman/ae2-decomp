#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 win_memory_checked(s32, s32, s32, s32);
void WinChkValid(s32);
void WinSetPos(s32, s128);
s128 func_0020BF90(s128, s128, s128);
#include "handle.h"
s128 WinGetPos(s32);
void WinSetSize(s32, s128);
s128 WinGetSize(s32);
void WinSetMargin(s32, s128);
s128 WinGetMargin(s32);
s32 win_post(s32, s128, s128);
void dvt_send_add_class(s128);
extern s128 D_0051ACC0;
extern s128 D_0051ACF0;
extern s128 D_0051ACE0;
extern s128 D_0051AD00;
extern s128 D_0051AD10;
extern s128 D_0051AD20;
extern s128 D_0051AD30;
extern s128 D_0051AD40;
extern s128 D_0051AD50;
extern s128 D_0051AD60;
extern s128 D_0051AD70;
extern s128 D_0051AD80;
extern s128 D_0051AD90;
extern s128 D_0051ADA0;
extern s128 D_0051ADB0;
extern s128 D_0051ADC0;
extern s128 D_0051ADD0;
extern s128 D_0051ADE0;
extern s128 D_0051ADF0;
extern s8 D_005355F0[], D_0051ACD0[], D_003E06A4[];

/* The game writes the second half of a handle first. */
void CWin_ReadDVT(s32 arg0) {
    Handle h;
    s128 name;
    VecUnion u, v;
    s32 o, k;
    if (vec_equal(M2C_FIELD(arg0, s128 *, 0x20), D_0051ACC0)) return;
    copy_handle(&h, (Handle *) (arg0 + 0x30));
    o = win_memory_checked((s32) &h, (s32) D_005355F0, EUROPE(BY_VERSION(0x827, 0x7C4), 0x826), (s32) D_0051ACD0);
    WinChkValid((s32) &h);
#ifdef VERSION_SCPS_15025
    WinSetPos((s32) &h, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051AD00, WinGetPos((s32) &h)));
#else
    if (D_003E06A4[0] != 0) WinSetPos((s32) &h, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051ACF0, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051ACE0, WinGetPos((s32) &h))));
    else WinSetPos((s32) &h, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051AD00, WinGetPos((s32) &h)));
#endif
    WinSetSize((s32) &h, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051AD10, WinGetSize((s32) &h)));
    WinSetMargin((s32) &h, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051AD20, WinGetMargin((s32) &h)));
    v.v = func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051AD30, vec_unit_w());
    k = (s32) v.f[0];
    if (k == 0) name = D_0051AD40;
    else if (k == 1) name = D_0051AD50;
    else if (k == 2) name = D_0051AD60;
#ifndef VERSION_SCPS_15025
    else if (k == 3) name = D_0051AD70;
    else if (k == 4) name = D_0051AD80;
    else if (k == 5) name = D_0051AD90;
    else if (k == 6) name = D_0051ADA0;
    else if (k == 7) name = D_0051ADB0;
#endif
    else name = D_0051ADC0;
    u.v = name;
    win_post((s32) &h, D_0051ADD0, name);
#ifndef VERSION_SCPS_15025
    win_post((s32) &h, D_0051ADE0, func_0020BF90(M2C_FIELD(o, s128 *, 0x20), D_0051ADF0, vec_set(0.0f, 0.0f, 0.0f, 128.0f)));
#endif
    dvt_send_add_class(M2C_FIELD(o, s128 *, 0x20));
}
