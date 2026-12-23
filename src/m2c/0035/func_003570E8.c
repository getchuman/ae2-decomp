#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_DF0(void *base, s32 i) { return (u8 *) base + i * 0xDF0; }
void func_00184470(s32, s32, s32);
s32 func_00184A28(s32, s128);
void func_00184BD0(s32, s32, s32);
s32 func_001C5530(s32, s32, s128);
void func_00356050(s32, s32);
extern M2C_UNK D_00526EB0[];

void func_003570E8(s32 arg0) {
    s128 var_s2;
    s32 var_s0;
    s32 var_s1;
    void *var_s3;

    var_s1 = arg0;
    var_s3 = var_s1 + 0x7260;
    var_s2 = M2C_FIELD(var_s1, s128 *, 0x7250);
    var_s0 = func_00184A28(arg0, var_s2);
    M2C_FIELD(element_DF0((void *) (var_s1), var_s0), s32 *, 0x1E0) = 1;
    func_00184470(var_s1, var_s0, (s32) (void *)D_00526EB0);
    func_00184BD0(var_s1, var_s0, (s32) func_00356050);
    M2C_FIELD(var_s3, s32 *, 0x84) = func_001C5530(0, M2C_FIELD(var_s1, s32 *, 0x7214), var_s2);
}
