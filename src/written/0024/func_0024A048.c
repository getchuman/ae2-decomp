#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

void menu_free(s32);
void func_00221A08(s32);
s32 window_exists(void *);
void window_clear(void *);

typedef struct {
    u8 unk0[0x10];
    s8 kinds[BY_VERSION(0x800, 0x400)];
    s32 ids[BY_VERSION(0x800, 0x400)];
    HandleBits slots[1];
} Pool;
extern Pool D_005C2720;

void func_0024A048(HandleBits handle) {
    s32 id;
    s8 kind;
    Pool *pool = &D_005C2720;

    if (window_exists(&handle)) {
        if (vec_equal(pool->slots[(s32) handle.h.id].v, handle.v)) {
            id = pool->ids[(s32) handle.h.id];
            kind = pool->kinds[(s32) handle.h.id];
            if (kind == 11) {
                func_00221A08(id);
            } else if (kind == 12) {
                menu_free(id);
            }
            pool->ids[(s32) handle.h.id] = 0;
            window_clear(&pool->slots[(s32) handle.h.id]);
        }
    }
}
