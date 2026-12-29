#include "mat_translation_bound.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001D3118(s32, s128, s32, s32, u64);
s128 func_001DA888(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void func_00272058(f32, f32, f32, s32);
void func_002EE4B8(s32, s32, s32);
void func_00339388(s32, s32, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, s32);
void func_00345B60(s32);
void func_00345B88(s32, s32);
void func_00345CA0(s32);
void func_00345D00(s32);

s128 func_002EE168(s32 arg0, s32 arg1, s128 arg2) {
    s128 position;
    s32 i = 0;
    /* Matching device: pin loop offsets and constants to retail registers.
     * The matrix pointer reuses s1 after the last use of delta. */
    register s32 delta __asm__("$17");
    s32 entity;
    s32 handle;
    s32 extra;
    s32 *state;
    void *slot;
    register u32 base __asm__("$20");
    void *pos;
    s32 idx;
    register s32 offset __asm__("$22");
    s32 current;
    void *next;
    s32 addr;
    register s128 *mat __asm__("$17");
    s32 invalid;
    register s32 one __asm__("$3");

    func_00339388(arg0, arg1, 0);
    func_0033BA90(arg0, arg1);
    do {
        delta = i * 4;
        handle = M2C_FIELD(delta + arg1, s32 *, 0x3C0);
        if (handle && (entity = func_0033B780(handle))) {
            if (func_001DA8C8(entity) & 0x30000) {
                base = arg1 + 4;
                one = 1;
                delta += 0x460;
                M2C_FIELD(base + delta, s32 *, 0) = one;
                /* Keep the offset live across the call. */
                __asm__ volatile("" : "+r"(delta));
                M2C_FIELD((i * 16 + arg1), s128 *, 0x400) = func_001DA888(entity);
            } else {
                base = arg1 + 4;
                delta += 0x460;
            }
            state = (s32 *)(base + delta);
            switch (*state) {
            case 1:
                func_00272058(M2C_FIELD(arg1, f32 *, 0x474), M2C_FIELD(arg1, f32 *, 0x478), 0.0f, M2C_FIELD(arg1, s32 *, 0x47C));
                func_002EE4B8(arg0, arg1, i);
                *state = 2;
                /* fall through */
            case 2:
                mat = (void *)0x70003210;
                i = 0;
                slot = (void *)(arg1 + 0x450);
                offset = 0;
                pos = (void *)(arg1 + 0x400);
                for (; i < 4; ++i, slot += 4, offset += 4, pos += 16) {
                    idx = offset;
                    current = M2C_FIELD(slot, s32 *, -0x70);
                    if (current >= 0) {
                        extra = M2C_FIELD(offset + arg1, s32 *, 0x450);
                        if (extra < 60) {
                            if (extra & 2) func_00345CA0(current);
                            else func_00345D00(current);
                        }
                        position = *(s128 *)pos;
                        mat_translation_bound(mat, &position);
                        /* Reload the handle after the matrix stores. */
                        __asm__ volatile("" : "+m"(M2C_FIELD(slot, s32 *, -0x70)));
                        addr = 0x70003210;
                        /* Keep the scratchpad argument separate from mat. */
                        __asm__ volatile("" : "+r"(addr));
                        func_00345B88(M2C_FIELD(slot, s32 *, -0x70), addr);
                        func_001D3118(M2C_FIELD(slot, s32 *, -0x60), 0, 0x70003210, 1, (u64)(u32)func_001DA978(arg0));
                        next = (void *)(idx + base);
                        if (M2C_FIELD(slot, s32 *, 0) < 0) M2C_FIELD(next, s32 *, 0x460) = 3;
                        M2C_FIELD(slot, s32 *, 0)--;
                    }
                }
                break;
            case 3:
                invalid = -1;
                slot = (void *)(arg1 + 0x3E0);
                for (i = 0; i < 4; ++i, slot += 4) {
                    current = M2C_FIELD(slot, s32 *, 0);
                    if (current >= 0) {
                        func_00345B60(current);
                        M2C_FIELD(slot, s32 *, 0) = invalid;
                    }
                }
                break;
            }
        }
        i++;
    } while (i < 4);
    return 0;
}
