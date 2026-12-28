#include "common.h"
#include "m2c_macros.h"

void func_001892B8(void);
void func_00192B98(s128);
s32 func_00192D80(s128, s128);
void func_00193A08(s32, s32);
void func_0019C480(s128);
void func_0019E018(void);
void func_0019FAE8(s32);
void func_001A0C10(s32, s32, s32, s32);
s32 func_001A3868(s32, s32, s32);
void func_001B58B0(s32);
s32 func_001B7D38(s32);
s32 func_001B7D60(s32, s32);
void func_001B95D8(void);
void func_001C9D20(void);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DA080(void);
void func_001DA1B8(s32, s32);
void func_001DA580(void);
void func_001DA9A0(void);
void func_001FFFE8(void);
void func_00200128(s32, s32);
void func_00279DF0(void);
void func_00279FD8(void);
void func_00281C30(void);
void func_002F9218(s32);
void func_0032EBE0(void);
void func_003522D0(void);
void func_00352430(void);
extern M2C_UNK D_003B02A0[];
typedef struct { u8 p0[0x11]; s8 f11; u8 p1[0x52]; s32 f64; u8 p2[0x14]; s32 f7C; } T003B20A0;
extern T003B20A0 D_003B20A0;
typedef struct { u8 p0[0x8]; f32 f8; f32 fC; } T003DD270;
extern T003DD270 D_003DD270;
extern s128 D_00522090;
extern s128 D_005220A0;
extern s128 D_005220B0;
extern s128 D_005220C0;
extern s128 D_005220D0;
extern s128 D_005220E0;
extern s128 D_005220F0;
extern s128 D_00522100;
extern s128 D_00522110;
extern M2C_UNK D_00522120[];
extern s32 D_0053479C;
extern s32 D_00535A80;

void func_002F85C0(void) {
    s32 temp_v0;
    void *temp_s0;

    func_0019C480(D_00522090);
    func_0019C480(D_005220A0);
    func_0019C480(D_005220B0);
    func_0019C480(D_005220C0);
    temp_s0 = (void *)D_003B02A0 + (D_003B20A0.f7C << 6);
    func_001B58B0(0x100000);
    func_00279DF0();
    func_00281C30();
    D_003B20A0.f64 = 0;
    func_001A0C10(0, 0, 0, 0);
    func_0019E018();
    if ((func_001B7D38(5) == 0) && (D_003B20A0.f11 != 0)) {
        func_001B7D60(5, 0);
    }
    func_00279FD8();
    func_00352430();
    func_003522D0();
    D_003DD270.f8 = (f32) 0.42f;
    D_003DD270.fC = (f32) 0.325f;
    func_0019FAE8(0);
    func_00192B98(D_005220D0);
    func_00192B98(D_005220E0);
    func_001D3BC0();
    func_001FFFE8();
    func_001DA080();
    func_0032EBE0();
    func_001DA1B8(func_00192D80(M2C_FIELD(temp_s0, s128 *, 0), D_005220F0), 0);
    func_001D29B8(func_00192D80(M2C_FIELD(temp_s0, s128 *, 0), D_00522100));
    func_00200128(func_00192D80(M2C_FIELD(temp_s0, s128 *, 0), D_00522110), 1);
    func_001DA9A0();
    func_001B95D8();
    func_00193A08(1, D_003B20A0.f7C);
    func_001C9D20();
    func_001DA580();
    func_001892B8();
    temp_v0 = func_001A3868(0x2B0B0, (s32) (void *)D_00522120, D_0053479C);
    D_00535A80 = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = M2C_FIELD(temp_v0, s32 *, 0x2B0A0) = M2C_FIELD(temp_v0, s32 *, 0x94) = M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
    func_002F9218(0);
}
