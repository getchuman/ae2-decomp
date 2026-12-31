#include "mmi.h"

extern s128 D_005E7D80[];
extern s32 D_00536724, D_00536728;
s32 texture_find(s128);
s128 texture_size(s32);
s16 texture_draw(s32, s64, s64, s32, s32, s32);

s32 stage_background_draw(void)
{
    s128 name = D_005E7D80[0];
    s32 id;
    s128 size;
    s32 w, h;
    u64 width, height;

    if (vec_equal(name, 0))
        return 0;
    id = texture_find(name);
    size = texture_size(id);
    w = low_word(size);
    h = low_word(prot3w(size));
    width = D_00536724 ? D_00536724 : w;
    height = D_00536728 ? D_00536728 : h;
    texture_draw(id, 0x72007000, (s32)0x8E009000, 0x80008,
                  ((height * 16 + 8) << 16) | (width * 16 + 8), 0x80808080);
    return 1;
}
