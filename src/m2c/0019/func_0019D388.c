#include "common.h"

void func_00184228(void);
s32 func_0018C860(s32, s32, s128);
void func_00192258(void);
void func_00192430(void);
void func_00193E90(s32);
void func_001985B8(void);
s32 func_0019BB00(void);
s32 func_0019BB10(void);
void func_0019E1F0(void);
void func_0019E2F8(void);
void func_0019EA20(s32, s32);
void func_0019F510(void);
void func_001A29E8(void);
void func_001AF288(void);
void func_001B5A78(s32);
void func_001B65E8(s32);
void func_001B7B80(void);
void func_001BCBA0(void);
void func_001C5420(void);
s32 func_001C83C8(s128, s32);
void func_001C9F70(void);
void func_001D3BF0(void);
void func_001D8230(void);
void func_001DA120(void);
void func_001DAA38(void);
void func_001DAD30(void);
void func_001DB7F0(void);
void func_001E0BE0(void);
void func_001E7160(void);
void func_001F6168(void);
void func_001FE510(void);
void func_00200048(void);
void func_00200EC0(void);
void func_00202C00(void);
void func_00202C18(s32);
void func_00209B58(void);
void func_0022C4F8(void);
void func_00238510(void);
void func_002467C8(s32);
void func_0026EEF0(void);
void func_0027A050(void);
void func_00281090(void);
void func_00298DC0(void);
void func_00352470(void);
typedef struct { u8 p0[0x60]; s32 f60; u8 p1[0x18]; s32 f7C; u8 p2[0x3C]; s32 fBC; u8 p3[0xB]; s8 fCB; } T003B20A0;
extern T003B20A0 D_003B20A0;

void func_0019D388(void) {
    s32 temp_s2;
    s32 temp_s4;
    s32 var_a0;
    s32 var_s0;
    void *var_s1;
    temp_s4 = D_003B20A0.fCB == 0;
    func_001C83C8(0, 0);
    func_001BCBA0();
    func_001DAD30();
    if (func_0019BB10() == 5 || func_0019BB10() == 4) {
        return;
    }
    {
        temp_s2 = func_0019BB00() == 5;
        if (temp_s2 == 0) {
            func_001B65E8(D_003B20A0.fBC);
            D_003B20A0.fBC = 0;
            func_001A29E8();
            func_001C9F70();
        }
        func_0018C860(0x19, 0, 0);
        func_002467C8(1);
        func_001985B8();
        func_001B7B80();
        if (temp_s2 == 0) {
            func_0019E2F8();
            func_0019E1F0();
        }
        func_0026EEF0();
        D_003B20A0.f60 = 0;
        for (var_s0 = 0; var_s0 < 4; var_s0++) {
            var_a0 = ((struct { u8 h[0xa8]; struct { s32 b; } e[1]; } *) (&D_003B20A0))->e[var_s0].b;
            func_00202C18(var_a0);
        }
        func_00200EC0();
        func_001C5420();
        func_001D8230();
        func_001AF288();
        func_00192258();
        func_00192430();
        func_001E7160();
        func_001F6168();
        func_00184228();
        func_001E0BE0();
        func_001FE510();
        func_001DA120();
        func_001DAA38();
        func_00209B58();
        func_00200048();
        func_00202C00();
        func_001DB7F0();
        func_001D3BF0();
        func_0019F510();
        func_00281090();
        if (temp_s4 != 0) {
            func_0027A050();
        }
        func_00298DC0();
        func_00238510();
        func_0022C4F8();
        func_00193E90(1);
        func_00352470();
if (temp_s4 != 0 && temp_s2 != 0) {
func_0019EA20(D_003B20A0.f7C, 1);
 func_001B5A78(0x80000);
} else if (temp_s4 != 0) {
func_0019EA20(D_003B20A0.f7C, 3);
 func_001B5A78(0xC0000);
}
}
}
