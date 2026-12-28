#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"

extern void *D_005364E8;
extern s32 D_005364EC;

void func_001D2EF8(s32 arg0, s32 arg1) {
    void *temp_a2;

    temp_a2 = D_005364E8 + (D_005364EC * 0x50);
    M2C_MEMBER(temp_a2, s64 *, 0) = (s64) M2C_MEMBER(arg0, s64 *, 0);
    M2C_MEMBER(temp_a2, s64 *, 8) = (s64) M2C_MEMBER(arg0, s64 *, 8);
    M2C_MEMBER(temp_a2, s64 *, 0x10) = (s64) M2C_MEMBER(arg0, s64 *, 0x10);
    M2C_MEMBER(temp_a2, s64 *, 0x18) = (s64) M2C_MEMBER(arg0, s64 *, 0x18);
    M2C_MEMBER(temp_a2, s64 *, 0x20) = (s64) M2C_MEMBER(arg0, s64 *, 0x20);
    M2C_MEMBER(temp_a2, s64 *, 0x28) = (s64) M2C_MEMBER(arg0, s64 *, 0x28);
    M2C_MEMBER(temp_a2, s64 *, 0x30) = (s64) M2C_MEMBER(arg0, s64 *, 0x30);
    M2C_MEMBER(temp_a2, s64 *, 0x38) = (s64) M2C_MEMBER(arg0, s64 *, 0x38);
    M2C_FIELD(temp_a2, AnyField *, 0x40).w = arg1;
    D_005364EC += 1;
}
