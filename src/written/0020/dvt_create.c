#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0020AE50(s32);
void func_0020B158(s32);
Handle window_none(void);
s32 sprintf(s32, s32, s32, ...);

extern M2C_UNK D_005131D0[];
extern s32 D_005351E8;
extern s32 D_005351F8;
extern M2C_UNK D_00535220[];

typedef struct { s32 count; s32 pad[3]; s128 v[64]; } Side;
typedef struct { u8 pad[0x11090]; Side sides[2]; } Big;
void dvt_create(void *arg0) {
    s32 n;
    s32 var_a1;
    s32 var_s3;
    void *var_s0;
    void *var_s1;
    var_s0 = arg0 + 0x11030;
    var_s1 = arg0 + 0x11020;
    M2C_MEMBER(arg0, s32 *, 0x10) = 0;
    sprintf((s32) (arg0 + 0x118B0), (s32) (void *)D_00535220, D_005351E8, D_005351F8);
    M2C_MEMBER(arg0, s32 *, 0x1C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x18) = 0;
    func_0020AE50((s32) arg0);
    func_0020B158((s32) arg0);
    for (var_s3 = 0; var_s3 < 4; var_s3++) {
        M2C_MEMBER(var_s1, s32 *, 0) = 0;
        var_s1 += 4;
        *(Handle *) var_s0 = window_none();
        var_s0 += 0x10;
    }
    M2C_MEMBER(arg0, s32 *, 0x11070) = 0;
    M2C_MEMBER(arg0, Handle *, 0x11080) = window_none();
    for (n = 0; n < 2; n++) {
        Side *side = &((Side *) (arg0 + 0x11090))[n];
        side->count = 0;
        for (var_a1 = 0; var_a1 < 64; var_a1++) {
            side->v[var_a1] = *(s128 *) D_005131D0;
        }
    }
#ifndef VERSION_SCPS_15025
    M2C_MEMBER(arg0, s32 *, 0x11930) = 0;
#endif
}
