#include "common.h"
#include "m2c_macros.h"

s32 func_00305198(void) __attribute__((pure));
void func_003051A8(void);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033BE20(s32, s32);
void arr_start_motion(s32, s32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void arr_start_motion_inline(s32 a0, s32 a1, s32 a2, f32 a3) { arr_start_motion(a0, a1, a3, a2); }
s32 func_00345470(s32);

s128 travel_trig_step(s32 arg0, s32 arg1, s128 arg2) {
    f32 var_f20;

    var_f20 = (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40) ? (2.0f) : (1.0f);
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1)
    {
        if (func_00345470(M2C_FIELD(arg1, s32 *, 0x260)) & 1)
        {
            arr_start_motion(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x3C0), 1, 1.0f);
            M2C_FIELD(arg1, s32 *, 0x3C0) ^= 1;
        }
    }
    if ((M2C_FIELD(arg1, s32 *, 0x3C4) == 3) && (M2C_FIELD(arg1, s32 *, 0x2CC) & 0x8000))
    {
        M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
        arr_start_motion_inline(M2C_FIELD(arg1, s32 *, 0x260), 1, 1, var_f20);
        M2C_FIELD(arg1, s32 *, 0x2E8) &= ~1;
    }
    if ((0x80 & M2C_FIELD(arg1, s32 *, 0x2BC)) && (func_00305198() != 0))
    {
        func_003051A8();
    }
    if (!(func_0033BA90(arg0, arg1) & 0x1E))
    {
        if (M2C_FIELD(arg1, s32 *, 0x2B8) < 0)
        {
            if (!(M2C_FIELD(arg1, s32 *, 0x2E8) & 1))
            {
                if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40)
                {
                    M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                    M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
                }
                M2C_FIELD(arg1, s32 *, 0x2E8) |= 1;
            }
            if ((M2C_FIELD(arg1, s32 *, 0x3C4) - 1) < 2U)
            {
                if (M2C_FIELD(arg1, s32 *, 0x3C4) == 2)
                {
                    M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
                }
                else
                {
                    M2C_FIELD(arg1, s32 *, 0x3C4) = 3;
                }
                if (1 == M2C_FIELD(arg1, s32 *, 0x3C4))
                {
                    arr_start_motion_inline(M2C_FIELD(arg1, s32 *, 0x260), 0, 1, var_f20);
                }
                else
                {
                    arr_start_motion_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x3C0), 1, var_f20);
                }
                if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)
                {
                    M2C_FIELD(arg1, s32 *, 0x3C0) ^= 1;
                }
            }
        }
        func_0033BE20(arg0, arg1);
        return 0;
    }
    return 0;
}
