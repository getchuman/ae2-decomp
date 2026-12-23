#include "common.h"
#include "m2c_macros.h"

void func_00381C20(s32, void *);
s32 func_00382740(u32, s32);
void func_00382B38(s32, s32, s32);
s32 func_00387F68(void *, s32);
typedef struct { s32 w[2]; } Words2;
extern M2C_UNK D_0052A650[];

void func_00382FB8(s32 arg0, s32 arg1) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = func_00387F68(arg0, (s32) (void *)D_0052A650);
    if (M2C_FIELD(temp_v0, s32 *, 0) != 5) {
        return;
    }
    temp_v1 = M2C_FIELD(arg0, void **, 0);
    *(Words2 *)((temp_v1)) = *(Words2 *)((temp_v0));
    if (temp_v1 == M2C_FIELD(arg0, s128 *, 8)) {
        func_00382740(arg0, 1);
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (M2C_FIELD(arg0, void **, 0) + 8);
    func_00381C20(arg0, arg1);
    func_00382B38(arg0, (M2C_FIELD(arg0, void **, 0) - 0x10), 0);
}
