#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_00189B88(void);
void func_00224F48(s32);
void func_002FC710(s32);
void func_002FC890(s32);
void func_002FD2A8(s32);
void func_002FDCA0(s32);
void func_002FE3B0(s32);
void func_0032FC10(f32, f32);
void func_00333178(f32, f32, s32, s32);
void func_003332F0(f32, f32, s32, s32);

s32 func_002FAFE0(s32 arg0) {
    s32 temp_v1;

    func_002FDCA0(arg0);
    func_002FD2A8(arg0);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x73C);
    switch (temp_v1) {
    case 2:
        func_0032FC10(0.5f, 0x1.4cccccp-1f);
        break;
    case 5:
        func_003332F0(0.75f, 0x1.ccccccp-1f, 3, 0x100);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
        if (M2C_FIELD(arg0, s32 *, 0x9BC) == 0) {
            func_00224F48(BY_VERSION(7, 6));
            func_00333178(0.75f, 0x1.e3d708p-1f, 2, 0x100);
        }
        func_002FE3B0(arg0);
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s32 *, 0x720) & 8)) {
            func_00189B88();
        }
        func_002FC710(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x73C) != 0xA) {
            func_002FC890(arg0);
        }
        break;
    }
    return 1;
}
