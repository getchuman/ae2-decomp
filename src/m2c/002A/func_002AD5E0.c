#include "common.h"
#include "m2c_macros.h"

s32 func_0029BDD8(s32, u32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0029BDD8_inline(s32 a0, s128 a1, s32 a2, s32 a3, f32 a4) { func_0029BDD8(a0, a1, a2, a3, a4); }
void *func_002BB088(s64);
static inline void *func_002BB088_inline(s32 a0) { return func_002BB088(a0); }
void func_002C3400(u32);
static inline void func_002C3400_inline(u32 a0) { func_002C3400(a0); }
void *func_002C3C30(void);

s32 func_002AD5E0(u32 arg0) {
    s32 value4;
    s32 value3;
    s32 value2;
    s128 value1;
    func_002C3400_inline(arg0);
    M2C_FIELD(arg0, s32 *, 0x364) = 0xB;
    func_0029BDD8_inline((s32) arg0, 0x74, 1, 2, 0.8f);
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    if ((((((((M2C_FIELD(arg0, s32 *, 0xB14)))))))) != 4) {
        func_002C3C30();
        return 0;
    } else {
        func_002BB088_inline(arg0);
        func_002C3C30();
        return 0;
    }
}
