#include "common.h"
#include "m2c_macros.h"
#include "globals/D_003B3A80.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_8(void *base, s32 i) { return (u8 *) base + i * 0x8; }
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
void func_00182808(void);
void func_001C9D38(s32, s32, s128);
s32 func_001C9F90(void);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
extern s32 D_003B2104[];
extern M2C_UNK D_003B3A30[];
extern M2C_UNK D_003B3A34[];
extern M2C_UNK D_003B3A38[];
extern M2C_UNK D_003B3A60[];

s32 func_00182600(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s64 temp_s0_2;

    temp_s0 = D_003B3A80.unk94;
    if (temp_s0 == 1) {
        goto block_10;
    }
    if (temp_s0 >= 2) {
        goto block_4;
    }
    if (temp_s0 == 0) {
        goto block_7;
    }
    return 0;
block_4:
    if (temp_s0 == 2) {
        goto block_14;
    }
    if (temp_s0 == 3) {
        goto block_17;
    }
    return 0;
block_7:
    temp_s0_2 = *(s64 *) (s32) element_8((void *) ((void *)D_003B3A60), D_003B3A80.unk98);
    func_00334C50((s32) (void *)&D_003B3A80, *(s128 *) (D_003B3A80.unk90 * 0x20 + (s32) temp_s0_2));
    temp_v0 = func_00334EC8((s32) (void *)&D_003B3A80);
    if (temp_v0 != 1) {
        goto block_20;
    }
    temp_v0_2 = D_003B3A80.unk90 + 1;
    D_003B3A80.unk90 = temp_v0_2;
    if (temp_v0_2 < (temp_s0_2 >> 0x20)) {
        goto block_19;
    }
    (*(void (**)()) (s32) element_10((void *) ((void *)D_003B3A30), D_003B3A80.unk98))();
    D_003B3A80.unk94 = temp_v0;
    func_001C9D38(1, 8, 0);
    goto block_19;
block_10:
    if (D_003B2104[0] != 0) {
        goto block_20;
    }
    if ((*(s32 (**)()) (s32) element_10((void *) ((void *)D_003B3A34), D_003B3A80.unk98))() == 0) {
        goto block_19;
    }
    func_001C9D38(0, 8, 0);
    D_003B3A80.unk94 = 2;
    goto block_19;
block_14:
    if (func_001C9F90() != temp_s0) {
        goto block_20;
    }
    D_003B3A80.unk94 = 3;
    goto block_19;
block_17:
    (*(void (**)()) (s32) element_10((void *) ((void *)D_003B3A38), D_003B3A80.unk98))();
    func_00182808();
    return 1;
block_19:
block_20:
    return 0;
}
