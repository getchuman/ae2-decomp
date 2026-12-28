#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00188D88(void);
void func_0018A008(void);
void func_0018A020(void);
void func_0018B318(void);
void func_00191F00(void);
void func_001920F8(void);
void func_00193060(void);
void func_0019B888(void);
void func_0019B9C0(void);
s32 func_0019BB00(void);
void func_0019BF98(void);
void func_0019D5D0(void);
void func_001A0AD0(s32);
void func_001A2430(void);
s32 func_001A2458(void);
s32 func_001A4D08(void);
void func_001A5380(void);
void func_001A7C40(void);
void func_001ADFE0(void);
void func_001B7230(void);
void func_001BCBD0(void);
void func_001C7E78(void);
s32 func_001C8510(void);
void func_001C8770(void);
void func_001C8DE8(void);
s32 func_001C9FD8(void);
void func_001CA218(void);
void func_001CA2C0(void);
void func_0024A5C0(void);
void func_0026F5E8(s32);
s32 func_0026F938(void);
void func_003455A0(void);
void func_0034B898(void);
void func_0034C508(void);
void func_003513B8(void);
void func_00351A00(void);
void func_003530D0(void);
void func_0039CDA0(s32);

typedef struct { void (*update)(void); u8 unk4[16]; } Entry;
extern Entry D_003DD038[];
extern M2C_UNK D_003DD560[];
typedef struct { u8 p0[0x2C]; s32 f2C; } T003E0660;
extern T003E0660 D_003E0660;
extern struct { s32 count; } D_00534734;

s32 func_0019BCE0(void) {
    s32 result = 0;
    s32 mode;

    random_unit();
    func_0019BF98();
    func_001A0AD0((s32) (void *)D_003DD560);
    func_0039CDA0(0);
    func_001920F8();
    func_001ADFE0();
    func_0026F5E8(func_0026F938());
    func_003530D0();
    func_001C8510();
    func_001C8DE8();
    D_003E0660.f2C = (s32) (D_003E0660.f2C + 1);
    if (M2C_FIELD(&D_003B20A0, s32 *, 0x70) != 0) {
        func_001A2430();
        if (func_001A2458() == 0) {
            result = 1;
        }
    } else {
        mode = func_0019BB00();
        func_0024A5C0();
        if (((u32) (M2C_FIELD(&D_003B20A0, s32 *, 0x30) - 1) >= 2U) && (M2C_FIELD(&D_003B20A0, s32 *, 0x38) < 0) && (mode >= 0)) {
            D_003DD038[mode].update();
        }
    }
    func_001BCBD0();
    if (func_001A4D08() != 0) {
        func_001A5380();
    }
    if (func_001A4D08() == 2) {
        func_001A7C40();
    }
    if (!(D_003B20A0.unk64 & 0x8000)) {
        func_00193060();
    }
    func_001C9FD8();
    func_001CA218();
    if ((func_0019BB00() != 0xD) && (func_0019BB00() != 0xF)) {
        if (M2C_FIELD(&D_003B20A0, s32 *, 0x60) & 2) {
            func_0019B888();
        }
        func_0018B318();
        func_0018A020();
    } else {
        func_0018A008();
    }
    func_001CA2C0();
    func_001C8770();
    if (!(D_003B20A0.unk64 & 0x8007)) {
        func_0034B898();
        func_003455A0();
        func_00351A00();
    }
    func_001C8770();
    func_00191F00();
    func_001B7230();
    func_001C7E78();
    func_00188D88();
    func_003513B8();
    func_0034C508();
    func_0019B9C0();
    func_0019D5D0();
    D_00534734.count++;
    D_003B20A0.unk44++;
    return result;
}
