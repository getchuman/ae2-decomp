#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_0031B9D8(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);
f32 func_00336210(f32);
extern M2C_UNK D_003E01C0[];
extern s32 D_004D9EC8[];
extern void *D_00535A80;
extern s32 D_00535C38;

s32 func_002E9F38(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    f32 temp_f0;
    f32 angle;
    f32 low;
    f32 high;
    s32 temp_a0;
    s32 scan;
    s32 temp_a1;
    s32 end;
    register s32 offset __asm__("$2");
    s32 candidate;
    s32 distance;
    s32 selected;
    s32 index;
    s32 nearest;
    s32 var_v0;

    s32 *cursor;
    void *temp_a0_2;
    s32 temp_s0;

    angle = M2C_FIELD(arg3, f32 *, 0x134);
    if (M2C_FIELD(arg1, s32 *, 0x34) & 1) {
        var_v0 = 0;
        if (M2C_FIELD(D_00535A80, s32 *, 0xE0) == 0) {
            offset = arg0 * 5;
            nearest = 0xF4240;
            end = offset + 6;
            offset += 1;
            scan = offset < end;
            selected = -1;
            /* Matching device: keep the range test before initializing the index. */
            __asm__ volatile("" : : "r"(scan));

            index = offset;
            if (scan) {
                /* Keep v0 for the byte offset and s1 for the independent loop index. */
                __asm__ volatile("" : "+r"(offset));
                __asm__ volatile("" : "+r"(index));
                offset = offset * 4;
                high = 0x1.78fdb8p+2f;
                low = 0x1.921fb4p-2f;
                cursor = (s32 *)((u8 *)D_004D9EC8 + offset);
                do {
                    candidate = M2C_FIELD(cursor, s32 *, 0);
                    cursor++;
                    temp_a1 = M2C_FIELD(arg1, s32 *, 0x44);
                    temp_s0 = candidate + 0x80;
                    if ((index != temp_a1) && (M2C_FIELD(temp_s0, s32 *, 0x40) != 5) && ((temp_f0 = func_00336210(angle - func_0031B9D8(M2C_FIELD(temp_s0, s32 *, 0x44), temp_a1)), (high < temp_f0)) || (temp_f0 <= low))) {
                        distance = func_0032CEE8(M2C_FIELD(arg1, s32 *, 0x44), M2C_FIELD(temp_s0, s32 *, 0x44), 0, M2C_FIELD(arg1, s32 *, 8), 0, 0);
                        if (distance < nearest) {
                            nearest = distance;
                            selected = index;
                        }
                    }
                    index += 1;
                } while (index < end);
            }
            if (nearest != 0xF4240) {
                temp_a0 = M2C_FIELD(D_004D9EC8[selected], s32 *, 0xC0);
                if (temp_a0 == 1) {
                    M2C_FIELD(arg3, s32 *, 0xD8) |= 0x200000;
                } else if (temp_a0 == 3) {
                    M2C_FIELD(arg3, s32 *, 0xD8) |= 0x400000;
                } else if (temp_a0 == 2) {
                    M2C_FIELD(arg3, s32 *, 0xD8) |= 0x800000;
                } else if (temp_a0 == 4) {
                    M2C_FIELD(arg3, s32 *, 0xD8) |= 0x1000000;
                }
                var_v0 = 1;
                if (M2C_FIELD(arg3, s32 *, 0xD8) & 0x01E00000) {
                    if (*(s32 *) ((void *)D_003E01C0 + (arg0 * 0x90)) & 0x400) {
                        temp_a0_2 = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
                        M2C_FIELD(arg3, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0xC);
                        M2C_FIELD(temp_a0_2, s32 *, 0x88) = (s32) (M2C_FIELD(temp_a0_2, s32 *, 0x88) | 0x40);
                    } else {
                        M2C_FIELD(arg3, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 8);
                    }
                    M2C_FIELD(((arg0 << 6) + D_00535C38), s32 *, 0x372C) = (s32) M2C_FIELD(D_004D9EC8[selected], s32 *, 0xC0);
                    M2C_FIELD(arg3, f32 *, 0x134) = angle;
                    /* Keep the success return after both stores. */
                    __asm__ volatile("");
                    return 1;
                }
                return var_v0;
            }
            var_v0 = 0;
            return var_v0;
        }
        return var_v0;
    }

    var_v0 = 0;
    return var_v0;
}
