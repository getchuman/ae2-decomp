#include "common.h"

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x1C];
    s32 unk80;
} State;

extern State D_0053C078;

void func_0018C830(void);
void func_001986B0(void);
void func_00198808(void);
void func_00199260(void);
void func_00199A98(void);
void func_00199F10(void);
void func_00199F50(void);
s32 func_0019BB00(void);
s32 func_002711F0(void);

void func_001985C0(void) {
    if (func_0019BB00() == 3 && func_002711F0() == 0 && D_0053C078.unk80 != 0) {
        func_001986B0();
        if (D_0053C078.unk5C != 0) {
            D_0053C078.unk60++;
        } else if (D_0053C078.unk60 != 0) {
            D_0053C078.unk60--;
        }
        if (D_0053C078.unk60 > 0) {
            func_00199F50();
        }
        func_00199260();
        func_00198808();
        func_00199A98();
        func_00199F10();
    }
    if (func_0019BB00() == 3 && func_002711F0() == 0) {
        func_0018C830();
    }
}
