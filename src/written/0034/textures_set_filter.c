#include "common.h"

typedef struct {
    u8 pad0[0x18];
    struct {
        u64 low : 19;
        u64 mode : 2;
        u64 mid : 11;
        u64 bias : 12;
        u64 high : 20;
    } tex;
    u8 pad20[0x24];
    s16 id;
    u8 pad46[0x4A];
} Item; /* size 0x90 */
extern Item D_005E7FB0[];
typedef union {
    s32 w[2];
    s64 l;
} TexSettings;
extern TexSettings D_00534728;

void textures_set_filter(void) {
    Item *item = D_005E7FB0;
    s32 i;

    for (i = 0; i < 640; i++, item++) {
        if (item->id != -1) {
            item->tex.mode = D_00534728.w[0];
            item->tex.bias = D_00534728.w[1];
        }
    }
}
