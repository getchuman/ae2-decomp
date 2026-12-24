#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern s128 D_005137B0[];
extern s128 D_005137C0[];
extern s128 D_005137D0[];
extern s128 D_005137E0[];
typedef struct { s64 id; s64 index; } H2;
static inline void set(H2 *d, s64 a, s64 b) { d->id = a; d->index = b; }
static inline void set2(H2 *d, s64 a, s64 b) { d->index = b; d->id = a; }
H2 func_00248AC0(s128);
void func_00248FD8(s32, s128);
void func_00249030(s32, s128);
void func_00249078(s32, s32);
void func_00249108(s32, s32);
void func_002492D0(s32, s128);
void func_00249950(s32, s32);
void func_002499A8(s32, s128);
void func_0020F738(s32 arg0) {
    H2 h = func_00248AC0(D_005137B0[0]);
    { s64 a = h.id, b = h.index; M2C_FIELD(arg0, H2 *, 0x20).id = a; M2C_FIELD(arg0, H2 *, 0x20).index = b; }
    func_00249950(arg0 + 0x20, 1);
    func_00249108(arg0 + 0x20, 0);
    func_002492D0(arg0 + 0x20, D_005137C0[0]);
    func_002492D0(arg0 + 0x20, D_005137D0[0]);
    func_00248FD8(arg0 + 0x20, vec_set(0.07f, 0.015f, 0.085f, 0.0f));
    func_00249030(arg0 + 0x20, vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
    func_00249078(arg0 + 0x20, 1);
    func_002499A8(arg0 + 0x20, D_005137E0[0]);
}
