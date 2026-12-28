#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_005172C8[];
extern M2C_UNK D_005172E8[];

void AutoModel_SetL2W_Matrix(void *arg0, void *arg1) {
    u8 sp[0x10];
    void *temp_v0;

    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    temp_v0 = func_00249FA0((s32) sp, (s32) (void *)D_005172C8, 0xC78, (s32) (void *)D_005172E8);
    M2C_FIELD(temp_v0, s64 *, 0xC20) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(temp_v0, s64 *, 0xC28) = (s64) M2C_FIELD(arg1, s64 *, 8);
    M2C_FIELD(temp_v0, s64 *, 0xC30) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
    M2C_FIELD(temp_v0, s64 *, 0xC38) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    M2C_FIELD(temp_v0, s64 *, 0xC40) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
    M2C_FIELD(temp_v0, s64 *, 0xC48) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
    M2C_FIELD(temp_v0, s64 *, 0xC50) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
    M2C_FIELD(temp_v0, s64 *, 0xC58) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
}
