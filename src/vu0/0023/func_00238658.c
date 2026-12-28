#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 WinGetLocalMem(s32);
extern M2C_UNK D_00519200[];
extern M2C_UNK D_00519210[];
extern M2C_UNK D_00519220[];
extern M2C_UNK D_00519230[];
extern M2C_UNK D_00519240[];
extern M2C_UNK D_00519250[];
extern M2C_UNK D_00519260[];
extern M2C_UNK D_00519270[];
extern M2C_UNK D_00519280[];
extern M2C_UNK D_00519290[];
extern M2C_UNK D_005192A0[];

void func_00238658(void *arg0, s128 arg1) {
    u8 sp[0x10];
    s32 temp_s1;

    temp_s1 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    func_00238310((s32) sp);
    if ((vec_equal(arg1, M2C_FIELD((void *)D_00519200, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519210, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519220, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519230, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519240, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519250, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519260, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519270, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519280, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_00519290, s128 *, 0)) != 0) || (vec_equal(arg1, M2C_FIELD((void *)D_005192A0, s128 *, 0)) != 0)) {
        M2C_FIELD(temp_s1, s128 *, 0x70) = arg1;
    }
}
