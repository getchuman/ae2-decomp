#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

typedef struct {
    f32 x, y, u, v;
} Vertex;

typedef struct {
    Vertex *points;
    u8 pad[12];
    union {
        s128 q;
        u32 words[4];
    } option;
    s64 blend;
    s32 state, type, duration;
    u32 start;
    s32 elapsed, limit, progress;
    u8 pad44[8];
    f32 alpha;
} Fade;

extern Fade D_003ED470;

void func_00192E70(s32);
void func_00192068(s32);
Sprite *sprite_new(s32);

void func_001CA420(s32 unused) {
    Vertex *base = D_003ED470.points;
    f32 radius;
    s32 i;
    s32 j;

    if (D_003ED470.type == 10) {
        func_00192E70(110);
        func_00192068(0);
    }
    radius = D_003ED470.progress * EUROPE(0x1.b6db6cp-1f, 0.75f) / D_003ED470.limit;
    for (i = 0; i < 4; i++) {
        radius -= i * 0x1.47ae14p-7f;
        if (radius < 0.0f) {
            radius = 0.0f;
        }
        for (j = 0; j < 32; j++) {
            Sprite *s = sprite_new(0);

            s->unk4 = 1;
            s->unk8 = 0x200;
            s->unkC = -1;
            s->unk70 = 0x42;
            set_colors(s, color_set(255.0f, 255.0f, 255.0f, 32.0f));
            {
                s128 vertices = vec_set(radius * base[j].x + 0.5f, radius * base[j].y + 0.5f,
                               radius * base[j + 1].x + 0.5f, radius * base[j + 1].y + 0.5f);
                s128 tex = vec_set(base[j].u, base[j].v, base[j + 1].u, base[j + 1].v);
                s->unk10 = vertices;
                s->unk20 = tex;
            }
            s->unk7C = 1;
        }
    }
}
