#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern s128 D_005137B0[];
extern s128 D_005137C0[];
extern s128 D_005137D0[];
extern s128 D_005137E0[];
HandleWide query_make(s128);
void func_00248FD8(s32, s128);
void query_send_set_rect(s32, s128);
void query_send_set_cur(s32, s32);
void query_send_set_pad(s32, s32);
void func_002492D0(s32, s128);
void func_00249950(s32, s32);
void func_002499A8(s32, s128);
void func_0020F738(s32 arg0) {
    HandleWide h = query_make(D_005137B0[0]);
    { s64 a = h.id, b = h.index; M2C_FIELD(arg0, HandleWide *, 0x20).id = a; M2C_FIELD(arg0, HandleWide *, 0x20).index = b; }
    func_00249950(arg0 + 0x20, 1);
    query_send_set_pad(arg0 + 0x20, 0);
    func_002492D0(arg0 + 0x20, D_005137C0[0]);
    func_002492D0(arg0 + 0x20, D_005137D0[0]);
    func_00248FD8(arg0 + 0x20, vec_set(0.07f, 0.015f, 0.085f, 0.0f));
    query_send_set_rect(arg0 + 0x20, vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
    query_send_set_cur(arg0 + 0x20, 1);
    func_002499A8(arg0 + 0x20, D_005137E0[0]);
}
