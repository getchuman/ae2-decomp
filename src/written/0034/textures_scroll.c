#include "texture_slot.h"

void textures_scroll(void)
{
    Texture *tex = D_005E7FB0;
    s32 i;

    for (i = 0; i < 640; i++, tex++) {
        if (tex->state != -1 && tex->useOffset) {
            s32 timer = tex->timer + 1;
            if (timer > tex->interval) {
                timer = 0;
                tex->x = (s16)(tex->x + tex->dx) % 4096;
                tex->y = (s16)(tex->y + tex->dy) % 4096;
            }
            tex->timer = timer;
        }
    }
}
