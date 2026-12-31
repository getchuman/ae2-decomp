#include "common.h"
#include "handle.h"
#include "mmi.h"

Handle func_0024A150(void);
void func_0025E538(HandleBits *);

/* Takes a handle out of the list. */
void func_0025D9A0(u8 *self, Handle *handle) {
    HandleBits *slots = (HandleBits *) (self + 0x3AD70);
    HandleBits key;
    s32 i;

    key.h = *handle;
    for (i = 0; i < 32; i++) {
        if (vec_equal(slots[i].v, key.v)) {
            func_0025E538(&slots[i]);
            slots[i].h = func_0024A150();
            break;
        }
    }
}
