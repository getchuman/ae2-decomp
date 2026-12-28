#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"

void func_00222B70(s32, f32, f32, f32);

void func_0022F6B8(void *obj, s64 *src) {
    M2C_FIELD(obj, AnyField *, 0x20).l = src[0];
    M2C_FIELD(obj, AnyField *, 0x28).l = src[1];
    func_00222B70(M2C_FIELD(obj, s32 *, 0x18), M2C_FIELD(obj, f32 *, 0x20),
                  M2C_FIELD(obj, f32 *, 0x24), M2C_FIELD(obj, f32 *, 0x28));
}
