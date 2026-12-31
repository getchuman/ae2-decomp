#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef union { s32 w; f32 f; } AnyF;
void heap_free(s32, s32);

void lmem_block_delete(s32 arg0, s32 arg1) {
    s32 item, next;

    if (M2C_FIELD(arg0, s32 *, 4) == arg1) {
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
        heap_free(arg1, M2C_FIELD(arg0, s32 *, 0));
        return;
    }
    for (item = M2C_FIELD(arg0, s32 *, 4); item != 0; item = M2C_FIELD(item, s32 *, 4)) {
        if (M2C_FIELD(item, s32 *, 4) == arg1) {
            s32 kind, rest;
            rest = M2C_FIELD(arg1, s32 *, 4);
            kind = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(item, s32 *, 4) = rest;
            heap_free(arg1, kind);
            return;
        }
    }
}
