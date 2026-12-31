#include "common.h"
#include "m2c_macros.h"

s32 func_00391D70(void);
void free(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void free_inline(s32 a0) { free(a0); }
void SignalSema(s32);
static inline void SignalSema_inline(s32 a0) { SignalSema(a0); }
s128 WaitSema(s32);
extern s32 D_004E53A8[];
extern M2C_UNK D_00614508[];

s32 func_00390A50(void *arg0) {
    s32 value1;
    void *var_s0;
    s32 temp_a0;
    void *temp_v0;
    s8 *var_v1;

    WaitSema(D_004E53A8[0]);
    var_v1 = (void *)D_00614508;
    var_s0 = M2C_FIELD((void *)D_00614508, void **, 0);
    if (var_s0 == NULL) {
        goto block_10;
    }
    do {
        if (M2C_FIELD(var_s0, s32 *, 8) == arg0) {
            goto block_4;
        } else {
            var_v1 = var_s0 + 0x14;
            goto block_9;
        }
    block_4:
        value1 = M2C_FIELD(var_s0, s32 *, 0x14);
        temp_a0 = (M2C_FIELD(var_s0, u32 *, 0xC));
        M2C_FIELD(var_v1, u32 *, 0) = (s32) value1;
        if (temp_a0 == 0) {
            goto block_8;
        }
        if (temp_a0 == arg0) {
            goto block_8;
        }
        free_inline(temp_a0);
    block_8:
        SignalSema_inline(D_004E53A8[0]);
        return (s32) var_s0;
    block_9:
        temp_v0 = M2C_FIELD(var_v1, void **, 0);
        var_s0 = temp_v0;
    } while (temp_v0 != NULL);
block_10:
    SignalSema_inline(D_004E53A8[0]);
    return func_00391D70();
}
