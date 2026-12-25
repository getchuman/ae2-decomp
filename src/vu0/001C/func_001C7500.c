#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_0039CB60();
M2C_UNK func_0039CB40();
s32 func_001895E0(s32, s32, s32, s32);
s32 func_00189970(s32);
s32 func_001B92C8(void);
void func_001B9010(s32);
typedef struct { s128 name; s32 pad; s32 n; s32 pad2[2]; } Entry;
extern s32 D_005364D0;
extern s32 D_00534F30;
extern s32 D_00534F34;
extern s32 D_005364CC;
extern Entry *D_00534F2C;
extern s32 D_003E06B0[];
extern u8 D_0054DB40[];

void func_001C7500(void) {
    Entry *p;
    s32 n;

    func_0039CB60(D_005364D0);
    if (D_00534F30 != 1) {
        func_001895E0((s32) D_0054DB40, 0x10, 8, 1);
        D_00534F30 = 3;
        for (p = D_00534F2C; vec_is_nonzero(p->name); p++) {
 D_005364CC = p->n;
 }
        func_00189970(1);
        if (D_00534F34 == 1) {
            func_001B92C8();
            func_001B9010(D_003E06B0[0]);
            D_00534F30 = 4;
        }
    }
    func_0039CB40(D_005364D0);
}
