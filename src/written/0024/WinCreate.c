#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
#include "any_field.h"
#include "version.h"

void window_clear(s32);
Handle func_0024A738(void);
s32 win_memory_checked(Handle *, s32, s32, s32);
void memory_clear(s32, s32);
s32 texture_find_text(s32);
void WinSetProc(Handle *, s32);
s32 WinProcDef(s32, s128, s32, s128);
void WinSetPreProc(Handle *, s32);
void WinSetNameID(Handle *, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetShadowAjust(Handle *, s128);
void WinSetMargin(Handle *, s128);
s128 pixels_to_window(s32, s32);
s32 WinSetPriority(Handle *, s32);
void WinSetShake(Handle *, f32);
void WinSetGroupName(Handle *, s128);
void WinSetRegularDrawKick(Handle *, s32, s128);
void WinPostMsg(Handle *, s128, s32, s128);
void func_0024C1C0(Handle *, s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051AC40[];
extern M2C_UNK D_0051AC50[];
extern M2C_UNK D_0051AC60[];
extern M2C_UNK D_0051AC70[];
extern M2C_UNK D_0051AC80[];
extern M2C_UNK D_0051AC90[];
extern M2C_UNK D_0051ACA0[];
extern M2C_UNK D_0051ACB0[];

Handle WinCreate(s32 arg0, s128 arg1, s128 arg2) {
    Handle h;
    s32 p;
    s128 v;
    window_clear((s32) (&h));
    h = func_0024A738();
    p = win_memory_checked(&h, (s32) ((void *) D_005355F0), BY_VERSION(0x7AD, 0x74E), (s32) ((void *) D_0051AC40));
    memory_clear(p, BY_VERSION(0x180, 0x160));
#ifdef VERSION_SCPS_15025
    M2C_FIELD(p, VecUnion *, 0x10).v = M2C_FIELD((void *) D_0051AC50, s128 *, 0);
    M2C_FIELD(p, VecUnion *, 0x20).v = M2C_FIELD((void *) D_0051AC60, s128 *, 0);
    M2C_FIELD(p, AnyField *, 0x12C).h = 0;
    M2C_FIELD(p, AnyField *, 0x44).w = 0;
    M2C_MEMBER(p, Handle *, 0x30) = h;
    M2C_MEMBER(p, s32 *, 0x40) = 0;
#else
    M2C_FIELD(p, s16 *, 0x170) = 0;
    M2C_FIELD(p, VecUnion *, 0x10).v = M2C_FIELD((void *) D_0051AC50, s128 *, 0);
    M2C_FIELD(p, VecUnion *, 0x20).v = M2C_FIELD((void *) D_0051AC60, s128 *, 0);
    M2C_FIELD(p, AnyField *, 0x44).w = 0;
    M2C_FIELD(p, Handle *, 0x30) = h;
    M2C_FIELD(p, s8 *, 0x13C) = 0;
    M2C_FIELD(p, AnyField *, 0x40).w = 0;
#endif
    M2C_FIELD(p, VecUnion *, BY_VERSION(0x160, 0x150)).v = M2C_FIELD((void *) D_0051AC70, AnyField *, 0).v;
    M2C_FIELD(p, s32 *, BY_VERSION(0x138, 0x128)) = texture_find_text((s32) ((void *) D_0051AC80));
    window_clear(p + 0x50);
    if (arg0 == 0) {
        WinSetProc(&h, (s32) WinProcDef);
    } else {
        WinSetProc(&h, arg0);
    }
    WinSetPreProc(&h, 0);
    WinSetNameID(&h, M2C_FIELD((void *) D_0051AC90, s128 *, 0));
    WinSetPos(&h, arg1);
    WinSetSize(&h, arg2);
    M2C_FIELD(p, VecUnion *, 0xB0).v = (M2C_FIELD(p, VecUnion *, 0xD0).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(p, VecUnion *, 0xC0).v = vec_scale(M2C_FIELD(p, VecUnion *, 0xA0).v, 0.7f);
    WinSetShadowAjust(&h, vec_set(0.03f, 0.03f, 0.0f, 0.0f));
    v = vec_set(0.04f, 0.035f, 0.0f, 0.0f);
    WinSetMargin(&h, vec_add(v, pixels_to_window(0, 6)));
    WinSetPriority(&h, 0x32);
    WinSetShake(&h, 0.0f);
    WinSetGroupName(&h, M2C_FIELD((void *) D_0051ACA0, s128 *, 0));
    WinSetRegularDrawKick(&h, 1, 0);
    WinPostMsg(&h, M2C_FIELD((void *) D_0051ACB0, s128 *, 0), 3, 0);
    func_0024C1C0(&h, 0);
#ifdef VERSION_SCPS_15025
    M2C_FIELD(p, f32 *, 0x124) = 0.0f;
    M2C_FIELD(p, s32 *, 0x138) = 1;
    M2C_FIELD(p, f32 *, 0x120) = 1.0f;
#else
    M2C_FIELD(p, f32 *, 0x134) = EUROPE(0.5f, 0.0f);
    M2C_FIELD(p, s8 *, 0x13F) = 2;
    M2C_FIELD(p, f32 *, 0x130) = 1.0f;
    M2C_FIELD(p, VecUnion *, 0x100).v = vec_set(0.0f, 0.0f, 0.0f, 128.0f);
#endif
    window_clear(p + BY_VERSION(0x150, 0x140));
    return h;
}
