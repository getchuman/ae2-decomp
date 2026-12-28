#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002F9C08(s32, s32);
void func_002F9EA0(s32, s32, void *);
void func_003350C0(void *);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
void func_00348A68(void *);
extern M2C_UNK D_004D6930[];
extern M2C_UNK D_00521DC0[];
extern void *D_00535A80;

void func_002F50B8(void *arg0) {
    u8 sp[0x140];
    /* Matching device: keep the output cursor and the state reload in their original registers. */
    register u8 *output __asm__("$7");
    s128 vec;
    register s32 mode __asm__("$4");
    s32 resource;
    s32 initialMode;
    s32 remaining;
    s32 count;
    s32 index;
    void *matrix;
    void *cursor;
    void *entry;
    void *src;

    initialMode = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    if ((initialMode != 0) && (initialMode != 2)) {
        src = D_00535A80 + 0x2AA20;
        index = 0;
        do {
            entry = arg0 + 0x1AC0 + index * 0x50;
            M2C_FIELD(sp, s32 *, 0x80) = 0;
            count = 0;
            M2C_FIELD(sp, s32 *, 0x84) = 0;
            cursor = src + 0x40;
            M2C_FIELD(sp, s32 *, 0x88) = 0;
            output = sp;
            output += 0x90;
            M2C_FIELD(sp, s32 *, 0x8C) = 0;
            remaining = 8;
            do {
                vec = M2C_FIELD(cursor, s128 *, 0);
                cursor += 0x10;
                remaining -= 1;
                if (vec_is_nonzero(vec) != 0) {
                    M2C_FIELD(output, s128 *, 0) = vec;
                    output += 0x10;
                    count += 1;
                }
            } while (remaining >= 0);
            M2C_FIELD(sp, s32 *, 0x8C) = count;
            mat_copy(sp, entry - 0x40);
            M2C_FIELD(sp, s32 *, 0x44) = func_003480D0(M2C_FIELD((void *)D_00521DC0, s128 *, 0));
            resource = func_00342F38(M2C_FIELD(((M2C_FIELD(entry, s32 *, 8) * 0x10) + (void *)D_004D6930), s128 *, 0));
            M2C_FIELD(sp, f32 *, 0x48) = M2C_FIELD(entry, f32 *, 0);
            M2C_FIELD(sp, s32 *, 0x4C) = 0xB07;
            M2C_FIELD(sp, volatile s32 *, 0x40) = resource;
            func_00348A68(sp);
            matrix = arg0 + 0x1A80 + index * 0x50;
            func_003350C0(matrix);
            {
                register void *ptr __asm__("$2");
                ptr = D_00535A80;
                mode = M2C_FIELD(ptr, s32 *, 0xA0);
            }
            if ((mode == 1) || (mode == 3)) {
                func_002F9C08(1, index);
                func_002F9EA0(1, index, sp);
            }
            index += 1;
            src += 0x130;
        } while (index < 5);
    }
}
