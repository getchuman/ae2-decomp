#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

void func_00248FD8(s32, s128);
void query_send_set_rect(s32, s128);
void query_send_set_cur(s32, s32);
void query_send_set_pad(s32, s32);
void func_002492D0(s32, s128);
void func_00249950(s32, s32);
void func_002499A8(s32, s128);
extern M2C_UNK D_00518C70[];
extern M2C_UNK D_00518C80[];
extern M2C_UNK D_00518C90[];
extern M2C_UNK D_00518CA0[];
extern s32 D_005354C8;
Pair64 query_make(s128);

void func_00234A20(s32 arg0) {

    {
    Pair64 h = query_make(M2C_FIELD((void *)D_00518C70, s128 *, 0));
    s64 a = h.a, b = h.b;
    M2C_FIELD(arg0, Pair64 *, BY_VERSION(0x26F0, 0x26E0)).a = a;
    M2C_FIELD(arg0, Pair64 *, BY_VERSION(0x26F0, 0x26E0)).b = b;
    }
    func_00249950((arg0 + BY_VERSION(0x26F0, 0x26E0)), 1);
    query_send_set_pad((arg0 + BY_VERSION(0x26F0, 0x26E0)), D_005354C8);
    func_002492D0((arg0 + BY_VERSION(0x26F0, 0x26E0)), M2C_FIELD((void *)D_00518C80, s128 *, 0));
    func_002492D0((arg0 + BY_VERSION(0x26F0, 0x26E0)), M2C_FIELD((void *)D_00518C90, s128 *, 0));
    func_00248FD8((arg0 + BY_VERSION(0x26F0, 0x26E0)), vec_set(0.07f, 0.015f, 0.085f, 0.0f));
    query_send_set_rect((arg0 + BY_VERSION(0x26F0, 0x26E0)), vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
    query_send_set_cur((arg0 + BY_VERSION(0x26F0, 0x26E0)), 1);
    func_002499A8((arg0 + BY_VERSION(0x26F0, 0x26E0)), M2C_FIELD((void *)D_00518CA0, s128 *, 0));
}
