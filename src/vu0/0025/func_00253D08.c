#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0024F0A0(s32, s32, s32);
extern s32 D_004C4580[];

void func_00253D08(s32 arg0, s32 arg1) {
    s32 temp_a0;
    void *temp_v1;

    if (D_004C4580[0] != 1) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_a0 == 0x70) {
            temp_v1 = M2C_FIELD(arg0, void **, 0x54);
            if (M2C_FIELD(temp_v1, s32 *, 0) == temp_a0) {
                if (vec_x(vec_distance(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(temp_v1, s128 *, 0x10))) > 13.0f) {
                    func_0024F0A0(arg0, 0x72, arg1);
                    func_0024F0A0((s32) M2C_FIELD(arg0, void **, 0x54), 0x72, arg1);
                }
            }
        }
    }
}
