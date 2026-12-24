#include "common.h"
#include "m2c_macros.h"

void func_001D3080(void);
void func_001D30E0(void);
void func_002EE800(void);
void func_002F2BD8(s32);
void func_002F4F68(s32);
void func_002F50B8(s32);
void func_00345E80(s32);
extern void *D_00535A80;

void func_002F26E8(void) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(D_00535A80, s32 *, 0x90);
    func_001D3080();
    func_002EE800();
    func_001D30E0();
    func_002F2BD8(temp_s0);
    func_00345E80(1);
    func_002F4F68(temp_s0);
    func_002F50B8(temp_s0);
}
