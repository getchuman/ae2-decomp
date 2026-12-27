#include "vu0.h"
#include "mmi.h"

void func_00354608(void *obj, s32 index, void *src) {
    s128 *dest = obj + index * 0xDF0 + 0x250;
    if (src) {
        mat_copy(dest, src);
    } else {
        mat_identity(dest);
        dest[3] = vec_with_w(*(s128 *)(obj + 0x140), 1.0f);
    }
}
