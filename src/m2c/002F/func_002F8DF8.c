#include "common.h"
#include "m2c_macros.h"

void func_001892B8(void);
void func_00192BD8(s128);
void func_001B82B8(s32);
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
void func_001B8488(s32);
s32 func_001B86C0(s32);
s32 func_001B87F0(s32);
void func_001C9D38(s32, s32, s128);
void func_002DFB38(void);
void func_002EE560(void);
void func_002F9218(s32);
void func_00312BE0(void);
void func_0031A5B8(void);
void func_0031F128(void);
void func_0031FF88(void);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
typedef struct { s32 f0; u8 p0[0xD]; s8 f11; u8 p1[0x3E]; s128 f50; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_00522210;
extern void *D_00535A80;

void func_002F8DF8(void) {
    func_001892B8();
    func_00350938();
    func_00350968(0x100001);
    func_00192BD8(D_00522210);
    func_00350950();
    if (D_003B20A0.f11 != 0) {
        func_001B8488(1);
        func_001B82B8(1);
        func_001B8390(1, 0x28, 1);
        func_001B83F8(1);
        M2C_MEMBER(D_00535A80, s32 *, 0xE8) = func_001B86C0(1);
        func_001B87F0(1);
        M2C_MEMBER(D_00535A80, s32 *, 0xE4) = 0x9B;
        M2C_MEMBER(D_00535A80, s32 *, 0xEC) = 0;
        func_0031F128();
    }
    M2C_MEMBER(D_00535A80, s32 *, 0x6C) = (s32) D_003B20A0.f0;
    M2C_MEMBER(D_00535A80, s32 *, 0x74) = 0;
    M2C_FIELD(D_00535A80, s128 *, 0) = (s128) D_003B20A0.f50;
    func_0031FF88();
    func_0031A5B8();
    func_00312BE0();
    func_002DFB38();
    func_002EE560();
    func_001C9D38(1, 8, 0);
    func_002F9218(9);
}
