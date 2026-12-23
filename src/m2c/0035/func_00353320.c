#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
void func_00191EB8(s32, s32);
void func_001C8770(void);
void func_00352E90(s32);
void func_00353108(s32);

void func_00353320(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_00352E90(arg0);
        func_001C8770();
        func_00353108(arg0);
        func_001C8770();
        func_00191EB8(M2C_FIELD(element_4((void *) (arg0), M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0), 0);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) + 1) & 1);
    }
}
