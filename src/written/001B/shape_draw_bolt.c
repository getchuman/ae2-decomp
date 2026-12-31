#include "vu0_clip.h"
#include "vu0.h"

#include "float_minmax.h"
#include "game.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 from, to;
    u8 pad30[0x20];
    s32 color;
    u8 pad54[0x24];
    f32 spacing;
} Bolt;

/* A position moved by a random amount. */
static inline s128 vec_jitter(s128 a, f32 range) {

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x");
    __asm__ volatile("ctc2 %0,$vi21\n\tvrnext.x $vf13,R\n\tvrnext.y $vf13,R\n\tvrnext.z $vf13,R\n\tvrnext.w $vf0,R\n\tvmuli.xyzw $vf13,$vf13,I\n\tvsubw.xyzw $vf13,$vf13,$vf0w" : : "r"(range));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf13");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(a));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return a;
}

/* Draws a jagged line between two points in one color. */
void shape_draw_bolt(Bolt *bolt) {
    Entry *list = depth_list_get(1);
    Triangles *packet = frame_memory_begin();
    s128 texture = depth_list_locked_texture(0x1001);
    s128 color;
    VecUnion distance;
    s32 count, i;
    f32 t, step;

    vu0_set_matrix((s128 *) 0x70003000);
    distance.v = vec_distance(bolt->from, bolt->to);
    count = distance.f[0] / bolt->spacing;
    color = pextlb_0b(bolt->color);
    color = pextlh_0b(color);
    if (count < 2) {
        count = 2;
    } else if (count > 32) {
        count = 32;
    }
    VU0_VALUE(0)->l = count;
    VU0_VALUE(4)->w = 1;
    step = 1.0f / (count - 1.0f);
    t = 0.0f;
    for (i = 0; i < count; i++) {
        VU0_VALUE(0x10)[i * 3].q = vec_jitter(vec_lerp(bolt->from, bolt->to, t), 2.0f);
        VU0_VALUE(0x30)[i * 3].q = color;
        t += step;
    }
    if (!vu0_clip()) {
        TRIANGLES_DRAW(packet, texture, list, 0xCA);
    }
    frame_memory_end(packet);
}
