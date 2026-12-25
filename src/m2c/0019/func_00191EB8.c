#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00538730[];
void func_00191FC0(void);
s32 func_001A0550(void);
extern M2C_UNK D_003DD4C0[];
extern M2C_UNK D_003DD5D0[];
extern M2C_UNK D_003DD630[];
extern M2C_UNK D_003DD690[];
extern M2C_UNK D_003DDAD0[];
extern M2C_UNK D_003DDD10[];
extern s32 D_00534608;
extern s32 D_0053460C;
extern s32 D_00534730;
extern s32 D_00534734;

void func_00191EB8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((M2C_FIELD((void *)D_00538730, s32 *, 0) << 8) + M2C_FIELD((void *)D_00538730, s32 *, 4)) * 8;
    M2C_FIELD((void *)D_00538730, s32 *, 4) = (s32) (M2C_FIELD((void *)D_00538730, s32 *, 4) + 1);
    temp_v0_2 = (8 + (void *)D_00538730) + temp_v0;
    M2C_FIELD(temp_v0_2, u32 *, 0) = (u32) ((u32) (arg0 * 0x10) >> 4);
    M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
}

void func_001920F8(void) {
    func_00191FC0();
    if (D_0053460C > 0) {
        D_0053460C -= 1;
    } else if (func_001A0550() & 2) {
        switch (D_00534608) {
        case 2:
            /* fallthrough */
        case 0:
            func_00191EB8((s32) ((void *)D_003DDAD0 + ((~D_00534730 & 1) * 0x120)), -1);
            break;
        }
    } else {
        func_00191EB8((s32) (void *)D_003DDD10, -1);
    }
    func_00191EB8((s32) (void *)D_003DD4C0, -1);
    func_00191EB8((s32) ((void *)D_003DD5D0 + ((D_00534734 & 1) * 0x30)), -1);
    func_00191EB8((s32) (void *)D_003DD630, -1);
    func_00191EB8((s32) (void *)D_003DD690, -1);
}
