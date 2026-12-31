#include "common.h"
#include "handle.h"
#include "mmi.h"

Handle window_none(void);
void ene_kill(HandleBits *);

/* Takes a handle out of the list. */
void func_0025D908(u8 *self, Handle *handle) {
    HandleBits *slots = (HandleBits *) (self + 0x3AF70);
    HandleBits key;
    s32 i;

    key.h = *handle;
    for (i = 0; i < 32; i++) {
        if (vec_equal(slots[i].v, key.v)) {
            ene_kill(&slots[i]);
            slots[i].h = window_none();
            break;
        }
    }
}
