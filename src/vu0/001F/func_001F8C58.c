#include "common.h"
#include "vu0.h"
#include "version.h"

void func_001C9380(s32, s128, f32);

void func_001F8C58(s32 arg0) {
    f32 size = 0.05f;

    size += random_unit() * 0.15f;
    size = PER_FRAME(size);
    func_001C9380(arg0 + 0xC0, vec_random(), size);
}
