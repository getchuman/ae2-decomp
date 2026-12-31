#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001DA710(s32);
s32 player_first(void);
extern f32 D_00535140[];
extern void *D_00536578;

s32 skier_lift_nearest(s128 arg0) {
    f32 sp0_x;
    f32 var_f20;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    void *temp_s1;
    void *temp_s7;
    void *var_s0;
    void *var_s6;
    void *var_v1;

    var_s5 = 0;
    var_s6 = NULL;
    player_first();
    var_v1 = D_00536578;
    var_f20 = D_00535140[0];
    temp_s7 = var_v1;
    if (M2C_FIELD(var_v1, s32 *, 0x940) > 0) {
        var_s4 = 0;
        do {
            temp_s1 = var_v1 + var_s4;
            var_s2 = 0;
            if (M2C_FIELD(temp_s1, s32 *, 0xC4) > 0) {
                var_s0 = temp_s1;
                do {
                    sp0_x = vec_x(vec_distance(func_001DA710(M2C_FIELD(var_s0, s32 *, 8)), arg0));
                    var_s2 += 1;
                    if (sp0_x < var_f20) {
                        var_f20 = sp0_x;
                        var_s6 = var_s0;
                    }
                    var_s0 += 0xC;
                } while (var_s2 < M2C_FIELD(temp_s1, s32 *, 0xC4));
            }
            var_v1 = temp_s7;
            var_s5 += 1;
            var_s4 += 0xC8;
        } while (var_s5 < M2C_FIELD(var_v1, s32 *, 0x940));
    }
    return (s32) var_s6;
}
