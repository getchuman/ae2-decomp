#include "script_stack.h"
#include "vu0.h"

void *func_002087A8(s32);
extern s128 D_00511B80[];

s32 minion_message14(s32 arg0, void *obj) {
    if (vec_equal(D_00511B80[0], script_arg(0))) {
        s32 handle = *(s32 *)((u8 *)obj + 0xA0);
        if (handle) {
            void *src = func_002087A8(handle);
            mat_copy((void *)low_word(script_arg(1)), src);
            return 1;
        }
    }
    return 0;
}
