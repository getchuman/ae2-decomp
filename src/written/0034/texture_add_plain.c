#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void table_add(s32, s128, s32);
s32 texture_free_slot(void);
void texture_defaults(s32);

extern s32 D_00535F28;
extern M2C_UNK D_005E7FB0[];

s32 texture_add_plain(s128 name, s32 data, s32 mode) {
    typedef struct {
        u64 base:14, width:6, format:6, logW:4, logH:4, rest:30;
    } Tex0;
    typedef struct {
        u64 u:2, v:2, rest:60;
    } Clamp;
    s32 id;
    void *texture;

    id = texture_free_slot();
    texture = (void *)D_005E7FB0 + (id * 0x90);
    M2C_FIELD(texture, s16 *, 0x62) = 1;
    M2C_FIELD(texture, s128 *, 0) = name;
    M2C_FIELD(texture, s32 *, 0x48) = data;
    M2C_FIELD(texture, s16 *, 0x44) = 0;
    M2C_FIELD(texture, s16 *, 0x60) = 0;
    M2C_FIELD(texture, s8 *, 0x52) = (s8) mode;
    texture_defaults((s32) texture);
    if (mode == 0x10) {
        Tex0 tex = *(Tex0 *)(texture + 0x10);
        Clamp clamp = *(Clamp *)(texture + 0x20);
        tex.format = 0;
        tex.logW = 8;
        tex.logH = 7;
        tex.width = 4;
        clamp.v = 1;
        clamp.u = 1;
        *(Tex0 *)(texture + 0x10) = tex;
        *(Clamp *)(texture + 0x20) = clamp;
    }
    table_add(D_00535F28, M2C_FIELD(texture, s128 *, 0), id + 1);
    return id;
}
