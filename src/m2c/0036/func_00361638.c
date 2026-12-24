#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00185FD0(s32, s32);
void func_002EB918(s32 *, s128);
extern s32 D_004E01C0[];

void func_00361638(s32 arg0) {
    func_002EB918(D_004E01C0, vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 10.0f));
    func_00185FD0(arg0, 0x2470);
}
