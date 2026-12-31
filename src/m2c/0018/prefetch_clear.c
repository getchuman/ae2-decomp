#include "common.h"
#include "m2c_macros.h"

s16 disc_queue_next(void);
s64 disc_wait(void);
void *prefetch_free(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void prefetch_free_inline(s32 a0) { prefetch_free(a0); }
void *func_0036EA68(void);
extern u32 D_00534458;
extern s32 D_00536328;
extern s32 D_00536334;
extern M2C_UNK D_00538158[];

void *prefetch_clear(void) {
    void *value2;
    void *base_D_00538158 = D_00538158;
    s32 value7;
    s32 value6;
    s32 value4;
    s64 value1;
    s32 value3;
    s8 *var_s0;
    s32 var_s1;

    var_s0 = base_D_00538158;
    var_s1 = 0;
    disc_wait();
    if (0 >= D_00536328) {
        goto block_11;
    }
    do {
        value7 = (M2C_FIELD(var_s0, u32 *, 8));
        value6 = value7;
        value3 = (value6);
        if (2 != value3) {
            if (!(3 <= value3)) {
                if (0 != value3) {
                    goto block_9;
                } else {
                    goto block_10;
                }
            } else {
                goto block_9;
            }
        } else {
            goto loop_7;
        }
    loop_7:
        value2 = func_0036EA68();
        if (0 == value2) {
            goto loop_7;
        }
        D_00534458 = 2;
        disc_queue_next();
    block_9:
        prefetch_free_inline(var_s0);
    block_10:
        var_s1 += 1;
        var_s0 = (u8 *)((s8 *)var_s0 + 0x14);
    } while (var_s1 < D_00536328);
block_11:
    D_00536334 = 0;
    return;
}
