#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
void func_00383398(s32, s32);

void func_003833E8(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s0;
    s32 var_s3;

    var_s3 = 0;
    do {
        var_s0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x4C) >= 0) {
            do {
                temp_a1 = M2C_FIELD(element_4((void *) ((var_s0 << 6) + M2C_FIELD(arg0, s32 *, 0x48)), var_s3), s32 *, 0);
                var_s0 += 1;
                if (temp_a1 != 0) {
                    func_00383398(arg1, temp_a1);
                }
            } while (M2C_FIELD(arg0, s32 *, 0x4C) >= var_s0);
        }
        var_s3 += 1;
    } while (var_s3 < 0xF);
}
