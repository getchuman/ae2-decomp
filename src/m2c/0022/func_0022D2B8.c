#include "common.h"
#include "m2c_macros.h"

void func_0022D380(s32);
#ifndef VERSION_SCPS_15025
extern M2C_UNK D_0046AF00[];
#endif

#ifdef VERSION_SCPS_15025
s32 func_002233D0(void);
void *pad_data(s32);
void dance_make(s32);
void func_0022D360(void);
void func_0022D3F8(s32, s32, s32);

typedef struct {
    u8 pad0[0x2824];
    s32 choice;
    u8 pad2828[0xE4];
    s32 count;
} Extra;
extern Extra D_0046AF00;

/* In the Japanese version a menu for the choice of the extra. */
void func_0022D2B8(void) {
    D_0046AF00.count++;
    if (func_002233D0() == 0) {
        if (M2C_FIELD(pad_data(0), s32 *, 8) == 1) {
            D_0046AF00.choice -= D_0046AF00.choice > 0;
        } else if (M2C_FIELD(pad_data(0), s32 *, 0xC) == 1) {
            D_0046AF00.choice += (u32) D_0046AF00.choice < 6;
        }
        if (M2C_FIELD(pad_data(0), s32 *, 0x14) == 1) {
            switch (D_0046AF00.choice) {
            case 0:
                dance_make(0);
                break;
            case 1:
                func_0022D380(1);
                break;
            case 5:
                func_0022D3F8(0, 0, 0);
                break;
            case 6:
                func_0022D360();
                break;
            case 2:
            case 3:
            case 4:
                break;
            }
        }
    } else {
        func_0022D380(0);
    }
}
#else
void func_0022D2B8(void) {
    void *base_D_0046AF00 = D_0046AF00;
    s32 value1;
    value1 = M2C_FIELD(base_D_0046AF00, s32 *, 0x290C);
    M2C_FIELD(base_D_0046AF00, s32 *, 0x290C) = (s32) (value1 + 1);
    func_0022D380(0);
    return;
}
#endif
