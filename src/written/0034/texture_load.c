#include "common.h"
#include "texture_slot.h"

s32 texture_load_levels(s32, s32, s32);
s32 screen_to_texture(s32, Texture *);

s32 texture_load(s32 index) {
    Texture *slot = D_005E7FB0;

    slot += index;
    if (slot->type != 0x10) {
        return texture_load_levels(index, 0, 7);
    }
    if (D_005E7FB0[index].state == 0) {
        screen_to_texture(0, &D_005E7FB0[index]);
    }
    return 1;
}
