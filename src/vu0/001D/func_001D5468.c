#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
s128 func_0019F128(s128);
s32 func_003518C8(s32, s128, s128, s128);
s128 func_00351848(s32, s32, s128);
s32 func_00281290(s128, s128);
void func_0019F408(void);
extern s128 D_00504C20;
extern s128 D_00504C30;
extern s128 D_00504C40;
extern s128 D_00504C50;

s32 func_001B7E98(s128);
s32 func_00192458(s32, s128, f32);
static inline s32 play(s128 name, s128 at, f32 volume) {
    s32 k = func_001B7E98(name);
    if (k < 0) return 0;
    return func_00192458(k, at, volume);
}

void func_001D5468(s32 arg0, s32 arg1, s32 arg2) {
    func_0019F300(arg0, D_00504C20, D_00504C30);
    while (func_0019F340() == 0) {
        s128 name = M2C_FIELD(arg1, s128 *, 0);
        if (vec_equal(name, func_0019F128(D_00504C40))) {
            M2C_FIELD(arg2, s128 *, 0) = func_0019F128(D_00504C50);
            if (M2C_FIELD(arg1, s32 *, 0x40) != -1) {
                M2C_FIELD(arg2, s32 *, 0x18) = func_003518C8(2, 0, M2C_FIELD(arg2, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x10));
                func_00351848(M2C_FIELD(arg2, s32 *, 0x18), 3, vec_only_x(M2C_FIELD(arg1, f32 *, 0x44)));
                func_00351848(M2C_FIELD(arg2, s32 *, 0x18), 4, vec_only_x(M2C_FIELD(arg1, f32 *, 0x48)));
            } else {
                M2C_FIELD(arg2, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 0x40);
            }
            if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x20))) M2C_FIELD(arg2, s32 *, 0x10) = func_00281290(M2C_FIELD(arg1, s128 *, 0x20), M2C_FIELD(arg2, s128 *, 0));
            else M2C_FIELD(arg2, s32 *, 0x10) = 0;
            if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x30))) M2C_FIELD(arg2, s32 *, 0x14) = play(M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg2, s128 *, 0), M2C_FIELD(arg1, f32 *, 0x4C));
            else M2C_FIELD(arg2, s32 *, 0x14) = 0;
            M2C_FIELD(arg2, s32 *, 0x1C) = 0;
            arg2 += 0x20;
        }
    }
    func_0019F408();
}
