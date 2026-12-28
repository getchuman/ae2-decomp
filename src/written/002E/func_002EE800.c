#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001D3118(s32, s128, s32, s32, s32);
s32 func_002F92A8(void);

extern void *D_00535A80;

void func_002EE800(void) {
    if (func_002F92A8()) {
        mat_identity((void *) 0x70003210);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x20), 0, 0x70003210, 0x200, 0);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x24), 0, 0x70003210, 0x400, 1);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x28), 0, 0x70003210, 0x800, 2);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x2C), (s128) 0, 0x70003210, 0x1000, 3);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x30), 0, 0x70003210, 0x2000, 4);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x34), 0, 0x70003210, 0x4000, 5);
        func_001D3118(M2C_MEMBER(D_00535A80, s32 *, 0x38), 0, 0x70003210, 0x8000, 6);
    }
}
