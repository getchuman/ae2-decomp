#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 func_002D2BB0(s32, f32, f32);
void func_00301360(s32, s32);
f32 func_00301588(s32);
f32 func_00301590(s32); /* Retail passes arg0 to this stub. */
s32 func_003015A0(s32);
void func_003015C0(s32, s128, s32, s32, s32, f32);
s32 func_003021A8(s32, s32, s32);
void func_00303198(s32, s32);
void func_003332F0(f32, f32, s32, s32);

extern M2C_UNK D_00520390[];
extern M2C_UNK D_005203A0[];

s32 func_002D2370(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;
    s128 temp_v0;
    s32 previous;
    /* Keep the initial navigation flags live across the drawing calls. */
    s32 available;
    s32 next, current, flags;
    s32 temp_v0_2;
    void *temp_s3;

    temp_s3 = M2C_FIELD(arg0, void **, 0x734) + BY_VERSION(0x2E0, 0x2C0);
    temp_f21 = func_00301588(arg0);
    temp_f20 = func_00301590(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x9BC) != 0) {
        goto block_2;
    }
    temp_v0 = dvt_send_read_value(M2C_FIELD((void *)D_00520390, s128 *, 0), M2C_FIELD((void *)D_005203A0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_003332F0(low_float(temp_v0), low_float(prot3w(temp_v0)), 3, 0x100);
block_2:
    func_00303198(arg0, 1);
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x73C);
    if (temp_v0_2 >= 5) {
        goto done;
    }
    if (temp_v0_2 < 3) {
        goto done;
    }
    if (func_003015A0(arg0) != 0) {
        goto done;
    }
    available = 0x11;
    func_002D2BB0(arg0, temp_f21, temp_f20);
    func_00301360(arg0, 0xC8);
    previous = func_003021A8(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x30), -1);
    next = func_003021A8(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(temp_s3, s32 *, 0x30), 1);
    current = M2C_FIELD(temp_s3, s32 *, 0x30);
    if (previous == current) available = 1;
    flags = available & 0x10;
    if (next != current) flags = available;
    func_003015C0(arg0, vec_set(temp_f21 + 0.0703125f, (34.0f / SCREEN_HEIGHT), 1.0f, 1.0f), 0, flags, 0xC9, 0.83203125f);
done:
    return 1;
}
