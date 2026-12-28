#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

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
Sprite *func_0018A3F8(s32);

void func_001CA420(void) {
    Vertex *base = D_003ED470.points;
    f32 radius;
    /* Preserve the pass register. */
    register s32 i __asm__("$21");
    s32 j;

    if (D_003ED470.type == 10) {
        func_00192E70(110);
        func_00192068(0);
    }
    radius = D_003ED470.progress * 0x1.b6db6cp-1f / D_003ED470.limit;
    for (i = 0; i < 4; i++) {
        s32 active;
        Vertex *p;
        /* Match the packed blue and alpha register. */
        register s128 high __asm__("$17");
        /* Match the constant channel register. */
        register f32 white __asm__("$18");

        radius -= i * 0x1.47ae14p-7f;
        if (radius < 0.0f) {
            radius = 0.0f;
        }
        active = 1;
        p = base;
        white = 255.0f;
        high = ppacw(32.0f, white);
        for (j = 0; j < 32; j++, p++) {
            Sprite *s = func_0018A3F8(0);
            s128 low;
            /* Matching device: repack the two low channels per sprite. */
            __asm__ volatile("ppacw %0,%1,%1" : "=r"(low) : "r"(white));
            s->unk4 = active;
            s->unk8 = 0x200;
            s->unkC = -1;
            s->unk70 = 0x42;
            set_colors(s, ppacwn(high, low));
            {
                s128 vertices = vec_set(radius * p[0].x + 0.5f, radius * p[0].y + 0.5f,
                               radius * p[1].x + 0.5f, radius * p[1].y + 0.5f);
                s128 tex = vec_set(p[0].u, p[0].v, p[1].u, p[1].v);
                s->unk10 = vertices;
                s->unk20 = tex;
            }
            s->unk7C = active;
        }
    }
}
