#include "common.h"
#include "handle.h"

s32 window_exists(void *);
Handle ene_make(s32);
Handle window_none(void);

Handle func_0025D858(s32 arg0, s32 arg1) {
    s32 i;
    Handle *h;

    h = (Handle *) (arg0 + 0x3AD70);
    for (i = 0; i < 0x20; i++) {
        if (window_exists(&h[i]) != 1) {
            h[i] = ene_make(arg1);
            return h[i];
        }
    }
    return window_none();
}
