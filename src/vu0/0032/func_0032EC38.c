#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00248AC0(s32, s128);
void func_00248F48(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00248F48_inline(s32 a0) { func_00248F48(a0); }
void func_00249030(s32, s128);
static inline void func_00249030_inline(s32 a0, s128 a1) { func_00249030(a0, a1); }
void func_00249078(s32, s16);
void func_00249158(s32, s128);
void func_002499A8(s32, s128);
static inline void func_002499A8_inline(s32 a0, s128 a1) { func_002499A8(a0, a1); }
extern M2C_UNK D_005257F0[];
extern M2C_UNK D_00525800[];
extern M2C_UNK D_005E0E40[];

void func_0032EC38(void) {
    s128 value2;
    s32 value1;
    u16 var_s0;
    s32 var_s1;

    var_s0 = (void *)D_005E0E40;
    var_s0 = (void *)D_005E0E40;
    var_s1 = 0x3DCCCCCC;
    func_00248AC0((s32) (void *)D_005E0E40, M2C_FIELD((void *)D_005257F0, s128 *, 0));
    func_00249030_inline((s32) (void *)D_005E0E40, vec_set(0.025f, 0.1f, 0.95f, 0.7f));
    value1 = (s32) (void *)D_005E0E40;
    var_s1 = 0x3DCC0000;
    func_00249158((void *)D_005E0E40, vec_set(0.02f, 0.1f, 0.0f, 0.0f));
    func_00249078((s32) (void *)D_005E0E40, 1);
    func_00248F48_inline(value1);
    value2 = M2C_FIELD((void *)D_00525800, s128 *, 0);
    func_002499A8_inline((s32) (void *)D_005E0E40, value2);
}
