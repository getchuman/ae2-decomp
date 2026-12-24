#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s64 id; s64 index; } Handle;
Handle func_0024A150(void);
s128 func_0025D308(void);
extern s32 D_005D1420[];

void func_0025D280(void) {
    s32 table = (s32) D_005D1420;
    s32 item;
    s32 i;

    func_0025D308();
    M2C_FIELD(table, s32 *, 8) = 0;
    item = table + 0x10;
    for (i = 0; i < 128; i++) {
        M2C_FIELD(item, s32 *, 0) = 1;
        M2C_FIELD(item, s128 *, 0x10) = vec_unit_w();
        M2C_FIELD(item, s32 *, 0x20) = 0;
        *(Handle *) (item + 0x30) = func_0024A150();
        M2C_FIELD(item, s128 *, 0x40) = vec_unit_w();
        item += 0x50;
    }
}
