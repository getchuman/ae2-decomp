#include "common.h"

/* Only in the Japanese version. */
#ifdef VERSION_SCPS_15025
void func_0022F6B8(u8 *, u8 *);
void func_00230360(u8 *);
void func_0022D650(void);
void func_0022F118(u8 *);
extern u8 D_0046AC90[];
extern u8 D_0046ACA0[];
extern u8 D_0046D900[];

void func_JP_0022D7C8(void) {
    s32 i;

    func_0022F6B8(D_0046D900, D_0046AC90);
    func_0022F6B8(D_0046D900 + 0x7880, D_0046ACA0);
    func_00230360(D_0046D900);
    func_00230360(D_0046D900 + 0x7880);
    func_0022D650();
    for (i = 0; i < 10; i++) {
        func_0022F118(D_0046D900 + 0x16980 + i * 0x200);
    }
}
#endif
