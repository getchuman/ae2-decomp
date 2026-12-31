#include "common.h"
#include "texture_slot.h"

s32 func_0034D078(s32, s32, s32);
s32 func_0034FF08(s32, Texture *);

s32 func_0034D208(s32 index) {
    Texture *slot = D_005E7FB0;

    slot += index;
    if (slot->type != 0x10) {
        return func_0034D078(index, 0, 7);
    }
    if (D_005E7FB0[index].state == 0) {
        func_0034FF08(0, &D_005E7FB0[index]);
    }
    return 1;
}
