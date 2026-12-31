#include "version.h"
#include "common.h"

typedef struct {
    u8 pad0[0x14C];
    f32 unk14C;
    u8 pad150[0x60];
    s32 unk1B0;
    s32 unk1B4;
    f32 unk1B8;
    f32 unk1BC;
    s32 unk1C0;
    u8 pad1C4[0x4C];
    s32 unk210;
    s32 unk214;
    f32 unk218;
    f32 unk21C;
    s32 unk220;
    s32 unk224;
    s32 unk228;
    s32 unk22C;
    f32 unk230;
    f32 unk234;
    s32 unk238;
    u8 pad23C[0x24];
    s32 unk260;
    s32 unk264;
    s32 unk268;
    f32 unk26C;
    f32 unk270;
    s32 unk274;
    u8 pad278[0x18];
    s32 unk290;
    s32 unk294;
    s32 unk298;
    f32 unk29C;
    f32 unk2A0;
    s32 unk2A4;
    u8 pad2A8[0x28];
    s32 unk2D0;
    s32 unk2D4;
    s32 unk2D8;
    f32 unk2DC;
    f32 unk2E0;
    s32 unk2E4;
    u8 pad2E8[0x18];
    s32 unk300;
    s32 unk304;
    s32 unk308;
    f32 unk30C;
    f32 unk310;
    s32 unk314;
    u8 pad318[0x18];
    s32 unk330;
    s32 unk334;
    u8 pad338[0x18];
    s32 unk350;
    s32 unk354;
    u8 pad358[0x18];
    s32 unk370;
    s32 unk374;
} Data;
typedef struct {
    s32 a, b, c, d;
    f32 x, y;
    s32 unk18[3];
} Entry;
typedef struct {
    u8 pad0[0x28];
    Entry entries[10];
} Table;
extern const f32 D_005350F8[];

#ifdef VERSION_SCPS_15025
#define at_least(v, least) (v)
#elif defined(VERSION_SCES_50885)
/* Pictures of the American version in European ones; a negative number means none. */
static inline s32 at_least(s32 v, s32 least) {
    return v < 0 ? least : FRAMES_DOWN(v);
}
#else
static inline s32 at_least(s32 v, s32 least) {
    return v < least ? least : v;
}
#endif

void func_001DF9D0(Table *self, Data *data) {
    Entry *e;

    e = &self->entries[0];
    e->a = at_least(data->unk1B0, -1);
    e->b = at_least(data->unk1B4, -1);
    e->c = at_least(data->unk1C0, -1);
    e->d = -1;
    e->x = data->unk1B8;
    e->y = data->unk1BC;
    e = &self->entries[1];
    e->a = at_least(data->unk210, -1);
    e->b = at_least(data->unk214, -1);
    e->c = at_least(data->unk220, -1);
    e->d = -1;
    e->x = data->unk218;
    e->y = data->unk21C;
    e = &self->entries[2];
    e->a = at_least(data->unk224, -1);
    e->b = at_least(data->unk228, -1);
    e->c = at_least(data->unk238, -1);
    e->d = at_least(data->unk22C, -1);
    e->x = data->unk230;
    e->y = data->unk234;
    e = &self->entries[3];
    e->a = at_least(data->unk260, -1);
    e->b = at_least(data->unk264, -1);
    e->c = at_least(data->unk274, -1);
    e->d = at_least(data->unk268, -1);
    e->x = data->unk26C;
    e->y = data->unk270;
    e = &self->entries[4];
    e->a = at_least(data->unk290, -1);
    e->b = at_least(data->unk294, -1);
    e->c = at_least(data->unk2A4, -1);
    e->d = at_least(data->unk298, -1);
    e->x = data->unk29C;
    e->y = data->unk2A0;
    e = &self->entries[5];
    e->a = at_least(data->unk2D0, -1);
    e->b = at_least(data->unk2D4, -1);
    e->c = at_least(data->unk2E4, -1);
    e->d = at_least(data->unk2D8, -1);
    e->x = data->unk2DC;
    e->y = data->unk2E0;
    e = &self->entries[6];
    e->a = at_least(data->unk300, -1);
    e->b = at_least(data->unk304, -1);
    e->c = at_least(data->unk314, -1);
    e->d = at_least(data->unk308, -1);
    e->x = data->unk30C;
    e->y = data->unk310;
    e = &self->entries[7];
    e->a = at_least(data->unk330, -1);
    e->b = at_least(data->unk334, -1);
    e->c = -1;
    e->d = -1;
    e->x = data->unk14C;
    e->y = -1.0f;
    e = &self->entries[8];
    e->a = at_least(data->unk350, -1);
    e->b = at_least(data->unk354, -1);
    e->c = -1;
    e->d = -1;
    e->x = data->unk14C;
    e->y = -1.0f;
    e = &self->entries[9];
    e->a = at_least(data->unk370, -1);
    e->b = at_least(data->unk374, -1);
    e->c = -1;
    e->d = -1;
    e->x = D_005350F8[0];
    e->y = -1.0f;
}
