#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
s32 func_0026F598(s32);
void func_00281B80(s32);
void func_002FE640(s32);
void func_003308A0(void);
void func_00337CF0(s128, s32);
extern s128 D_005223C0[];
extern s128 D_005223D0[];
extern s32 D_0053479C;

s32 func_002FAF40(void *arg0) {
    s32 value2;
    s32 value1;
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x730);
    if (temp_v1 == NULL) {
        return 1;
    }
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x730);
    if (temp_v0 > 0) {
        func_0026F598(temp_v0);
    }
    value1 = M2C_FIELD(arg0, void **, 0x730);
    value2 = M2C_FIELD(value1, s32 *, 0x1B8);
    func_00281B80(value2);
    func_00281B80(M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s32 *, 0x358));
    func_002FE640(arg0);
    func_001A3BC0((s32) M2C_FIELD(arg0, void **, 0x730), D_0053479C);
    M2C_FIELD(arg0, void **, 0x730) = NULL;
    func_003308A0();
    func_00337CF0(D_005223C0[0], 0);
    func_00337CF0(D_005223D0[0], 0);
    return 1;
}
