#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0018C860(s32, s32, s128);
s32 func_00192D80(s128, s128);
void func_00193A08(s32, s32);
s32 func_0019BB78(void);
void func_0019C480(s128);
void func_0019EA20(s32, s32);
void func_001B58B0(s32);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DA080(void);
void func_001DA1B8(s32, s32);
void func_001DA580(void);
void func_001DA9A0(void);
void func_001DAF68(void);
void func_00214848(s32);
void func_00221F30(void);
void func_002233E8(void);
void func_0022D118(void);
void func_0022D2A8(void);
void func_00263480(void);
void func_00265840(void);
void func_00279DF0(void);
void func_00281C30(void);
void func_00352430(void);

extern s32 D_003B211C[];
/* Matching device: preserve the order of the two reset stores. */
typedef struct {
    u8 p0[0x8];
    s64 f8;
    volatile s32 f10;
    u8 p1[0x2900];
    s32 f2914;
    volatile s32 f2918;
} T0046AF00;
extern T0046AF00 D_0046AF00;
extern s128 D_0051D770;
extern s128 D_0051D780;
extern s128 D_0051D790;
extern s128 D_0051D7B0;
extern s128 D_0051D7E0;
extern s128 D_0051D7F0;

void func_0026D718(void) {
    VecUnion name;
    s32 id;

    /* Retail only writes the stack slot for IDs 0x74, 0x76 and 0x77.
     * Model its incoming contents for the remaining path. */

    id = func_0019BB78();
    func_0019C480(D_0051D770);
    if (id == 0x74) {
        name.v = D_0051D780;
    } else if (id == 0x76) {
        name.v = D_0051D790;
    } else if (id == 0x77) {
        name.v = D_0051D7B0;
    }
    D_0046AF00.f2918 = 0;
    D_0046AF00.f8 = 0;
    D_0046AF00.f2914 = 0;
    D_0046AF00.f10 = 0;
    func_00279DF0();
    D_003B211C[0] = id;
    func_001B58B0(0x100000);
    func_00281C30();
    func_00352430();
    func_0019EA20(id, 0);
    func_001D3BC0();
    func_001D29B8(func_00192D80(name.v, D_0051D7E0));
    func_0022D118();
    func_001DA080();
    func_001DA1B8(func_00192D80(name.v, D_0051D7F0), 0);
    func_001DA9A0();
    func_001DA580();
    func_001DAF68();
    func_002233E8();
    func_00221F30();
    func_00193A08(1, id);
    func_0018C860(0x16, 0, 0);
    if (id == 0x74) {
        func_0022D2A8();
        func_00214848(0);
        goto out;
    }
    if (id == 0x77) {
        func_0022D2A8();
        func_00265840();
        goto out;
    }
    func_0022D2A8();
    func_00263480();
out:
    return;
}
