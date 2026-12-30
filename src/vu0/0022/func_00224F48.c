#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_00224F80(s128, s128, s32, s32, s128);

void func_00224F48(s32 kind) {
    s128 at = vec_unit_w();

    func_00224F80(at, vec_unit_w(), kind, 0x100, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
}
