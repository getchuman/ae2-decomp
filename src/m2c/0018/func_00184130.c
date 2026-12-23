#include "common.h"

void func_0018EE60(void);
void func_00193E90(s32);
void func_0019EA20(s32, s32);
void func_001B5A78(s32);
void func_001B82B8(s32);
void func_001B8488(s32);
s32 func_001C72A8(void);
void func_001C9F70(void);
void func_001D3BF0(void);
void func_00238510(void);
void func_0027A050(void);
extern s8 D_003B20B1[];

void func_00184130(void) {
    if (D_003B20B1[0] != 0) {
        func_001B8488(1);
        func_001B82B8(1);
    }
    func_0018EE60();
    func_001C72A8();
    func_001D3BF0();
    func_0027A050();
    func_00238510();
    func_00193E90(1);
    func_0019EA20(0x72, 3);
    func_001B5A78(0xC0072);
    func_001C9F70();
}
