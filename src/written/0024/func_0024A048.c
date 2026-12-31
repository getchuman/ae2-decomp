#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void func_00221998(s32);
void func_00221A08(s32);
s32 func_00249F10(void *);
void func_0024A138(void *);

typedef struct {
    u8 unk0[0x10];
    s8 kinds[0x800];
    s32 ids[0x800];
    HandleBits slots[1];
} Pool;
extern Pool D_005C2720;

void func_0024A048(HandleBits handle) {
    s32 id;
    s8 kind;
    Pool *pool = &D_005C2720;

    if (func_00249F10(&handle)) {
        if (vec_equal(pool->slots[(s32) handle.h.id].v, handle.v)) {
            id = pool->ids[(s32) handle.h.id];
            kind = pool->kinds[(s32) handle.h.id];
            if (kind == 11) {
                func_00221A08(id);
            } else if (kind == 12) {
                func_00221998(id);
            }
            pool->ids[(s32) handle.h.id] = 0;
            func_0024A138(&pool->slots[(s32) handle.h.id]);
        }
    }
}
