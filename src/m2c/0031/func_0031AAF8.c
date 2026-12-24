#include "common.h"

void func_0031AE70(s32);
typedef struct { s32 a[3]; struct { s32 x[2]; s32 unk14; s32 unk18; } s; s32 r[9]; } It;
typedef struct { u8 p[0x3700]; It it[8]; } W;
extern W *D_00535C38;

void func_0031AAF8(s32 arg0) {
    D_00535C38->it[arg0].s.unk14 = 1;
    D_00535C38->it[arg0].s.unk18 = 0;
    func_0031AE70(arg0);
}
