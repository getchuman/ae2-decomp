#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "futsaru_records.h"
extern s32 D_00535A80;
extern s32 D_003EECD0[];

void func_002F9740(void) {
    s32 to = D_00535A80 + AFTER_RECORDS(0x2AB04);
    s32 base, i, a, b;

    for (i = 0; i < 5; i++) {
        M2C_FIELD(to, s32 *, 0) = D_003EECD0[BY_VERSION(0x187, 0x186) + i];
        to += 0x130;
    }
    base = D_00535A80;
    a = M2C_FIELD(base, s32 *, AFTER_RECORDS(0x2AE94));
    b = M2C_FIELD(base, s32 *, AFTER_RECORDS(0x2AC34));
    M2C_FIELD(base, s32 *, AFTER_RECORDS(0x2AC34)) = a;
    M2C_FIELD(base, s32 *, AFTER_RECORDS(0x2AE94)) = b;
}
