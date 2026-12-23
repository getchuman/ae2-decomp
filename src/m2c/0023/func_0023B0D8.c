#include "common.h"
#include "m2c_macros.h"

void func_0019F8D8(u16);
void func_0019FAE8(void *);
void func_001A0AB0(s32);
void func_001B72D8(void *);
void func_001B7350(s64);
extern M2C_UNK D_003E0660[];

s32 func_001B7170(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001B7170_inline(s32 a0) { return func_001B7170(a0); }
void func_001A0AB8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001A0AB8_inline(s32 a0) { func_001A0AB8(a0); }
void func_001B7250(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001B7250_inline(s32 a0) { func_001B7250(a0); }
void func_0023B0D8(void) {
    s32 value3;
    s8 value2;
    u16 value1;
    void *base_D_003E0660 = D_003E0660;
    s16 var_s0;

    func_001B7350((func_001B7170_inline((M2C_FIELD(base_D_003E0660, s32 *, 0x54)))));
    func_001B72D8(((func_001B7170_inline(M2C_FIELD(base_D_003E0660, s32 *, 0x50)))));
    var_s0 = base_D_003E0660;
    func_001B7250_inline(M2C_FIELD(base_D_003E0660, s8 *, 0x43));
    var_s0 = base_D_003E0660;
    func_001A0AB0(M2C_FIELD(base_D_003E0660, u32 *, 0x48));
    func_001A0AB8_inline(M2C_FIELD(base_D_003E0660, u32 *, 0x4C));
    value2 = M2C_FIELD(base_D_003E0660, s8 *, 0x44);
    func_0019F8D8(((value2 != 0) ? 4 : 2));
    func_0019FAE8(0);
}
