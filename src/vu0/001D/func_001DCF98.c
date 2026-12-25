#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_00208480();
M2C_UNK func_00208588(s32, f32);
typedef struct { u8 p0[0xA0]; void *fA0; } T003B20A0;
extern T003B20A0 D_003B20A0;

void func_001DCF98(s32 arg0, void *arg1) {
    s32 t0;
    void *temp_a1;
    void *temp_a2;

    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_a2 = D_003B20A0.fA0 + (M2C_FIELD((M2C_FIELD(D_003B20A0.fA0, s32 *, 0x884) * 4) + D_003B20A0.fA0, s32 *, 0x800) * 0x10);
    M2C_FIELD(arg1, s32 *, 8) = func_00208480(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(temp_a2, s128 *, 0), temp_a2);
    t0 = 1;
    temp_a1 = D_003B20A0.fA0 + ((M2C_FIELD((M2C_FIELD(D_003B20A0.fA0, s32 *, 0x884) * 4) + D_003B20A0.fA0, s32 *, 0x800) + t0) * 0x10);
    func_00208588(M2C_FIELD(arg1, s32 *, 0), (f32) low_word(M2C_FIELD(temp_a1, s128 *, 0)));
    M2C_FIELD(arg1, s32 *, 0xC) = low_word(M2C_FIELD(element_10((void *) D_003B20A0.fA0, M2C_FIELD((M2C_FIELD(D_003B20A0.fA0, s32 *, 0x884) * 4) + D_003B20A0.fA0, s32 *, 0x800) + 1), s128 *, 0));
}
