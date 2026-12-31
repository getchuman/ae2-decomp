#include "common.h"
#include "handle.h"

s32 func_00249F10(void *);
Handle func_0025E480(s32);
Handle func_0024A150(void);

Handle func_0025D858(s32 arg0, s32 arg1) {
    s32 i;
    Handle *h;

    h = (Handle *) (arg0 + 0x3AD70);
    for (i = 0; i < 0x20; i++) {
        if (func_00249F10(&h[i]) != 1) {
            h[i] = func_0025E480(arg1);
            return h[i];
        }
    }
    return func_0024A150();
}
