#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* A step of the dance and what the function shows of its game. The names are guesses. */
typedef struct {
    u8 active;                 /* 0x0 */
    u8 unk1;
    u8 left;                   /* 0x2 */
    u8 right;                  /* 0x3 */
    f32 time;                  /* 0x4 */
} Step;

/* One of the two feet as it is shown. */
typedef struct {
    s32 active;
    VecUnion scale;            /* 0x10 */
    VecUnion at;               /* 0x20 */
    f32 turn;                  /* 0x30 */
    s32 kind;
} Shown;

typedef struct {
    u8 pad0[0x10];
    s64 unk10;
    u8 pad18[0x28];
    s32 unk40;
    u8 pad44[0x20];
    f32 length;                /* 0x64 */
    f32 time;                  /* 0x68 */
    u8 pad6C[0xB4];
    Step steps[1024];          /* 0x120 */
    u8 pad2120[0x168];
    u16 unk2288;
    u8 pad228A[0x1E];
    u16 unk22A8;
    u8 pad22AA[2];
    u8 open[EUROPE(1024, 1008)];             /* 0x22AC */
    u8 pad26AC[4];
    VecUnion shake;            /* 0x26B0 */
    VecUnion unk26C0;
    u8 pad26D0[0x14];
    s32 unk26E4;
    s32 unk26E8;
    u8 pad26EC[BY_VERSION(0x14, 4)];
    Shown shown[2];            /* 0x2700 */
} Dance;

s128 dvt_send_read_value(s128, s128, s128);
void debug_printf(const char *, ...);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
extern f32 D_003EDB80[];
extern char D_00513530[];
extern s128 D_00513540[], D_00513550[], D_00513560[], D_00513570[], D_00513580[], D_00513590[];

/* matching device: vec_set of mmi.h in two parts, because the brightness is worked out between them. */
static inline s128 pair(f32 a, f32 b) {
    s128 r;

    __asm__("ppacw %0,%2,%1" : "=r"(r) : "r"(a), "r"(b));
    return r;
}
static inline s128 join(s128 low, s128 high) {
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

/* matching device: float_min of float_minmax.h with the result in a register of its own. It has to be volatile like that one:
   otherwise it moves in front of the call before it. */
static inline f32 float_min_apart(f32 a, f32 b) {
    f32 r;

    __asm__ volatile("min.s %0,%1,%2" : "=f"(r) : "f"(a), "f"(b));
    return r;
}

/* matching device: 1.0f goes through a whole number. Nothing of it is left in the code, but it changes the order of the
   instructions after it. */
static inline f32 whole(f32 x) {
    return (u32) x;
}

/* Draws the two arrows of a step at the given place, and remembers them if asked to. */
void func_0020DC78(Dance *self, u8 left, u8 right, s32 keep, f32 place, f32 size) {
    VecUnion scale, at, offset, base, color;
    s128 low, high, moved;
    f32 bright, small, limit, turn, turn2;
    s32 kind;

    if (self->unk22A8 == 1) {
        return;
    }
    debug_printf(D_00513530, place);
    bright = place * 320.0f;
    /* matching device: a loop that runs once. Its ends keep the instructions before and after it apart. */
    do {
        limit = 128.0f;
        low = pair(size, size);
        bright = float_min(bright, limit);
        bright *= size;
        high = pair(0.0f, 0.0f);
        scale.v = join(low, high);
        scale.v = vec_mul(scale.v, dvt_send_read_value(D_00513540[0], D_00513550[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
        moved = dvt_send_read_value(D_00513560[0], D_00513570[0], vec_set(0.1f, 0.0f, 0.0f, 0.0f));
        limit = 128.0f;
        small = float_min_apart(size, 1.92f);
        offset.v = moved;
    } while (0);
    small *= limit;
    base.v = dvt_send_read_value(D_00513580[0], D_00513590[0], vec_set(1.4f, 1.0f, 1.0f, whole(1.0f)));
    turn = D_003EDB80[left] * 6.2831851f * 0.125f;
    turn2 = D_003EDB80[right] * 6.2831851f * 0.125f;
    color.v = vec_mul(vec_set(small, small, small, bright), base.v);
    color.f[0] = float_min(color.f[0], 255.0f);
    color.f[1] = float_min(color.f[1], 255.0f);
    color.f[2] = float_min(color.f[2], 255.0f);
    color.f[3] = float_min(color.f[3], 255.0f);
    kind = left ? BY_VERSION(125, 124) : 8;
    at.v = vec_set(0.5f - offset.f[0], place, 0.0f, 0.0f);
    func_00224820(at.v, scale.v, kind, 30, turn, color.v, 1);
    if (keep) {
        Shown *shown = &self->shown[0];

        shown->active = 1;
        shown->scale.v = scale.v;
        shown->at.v = at.v;
        shown->turn = turn;
        shown->kind = kind;
    }
    kind = right ? BY_VERSION(125, 124) : 8;
    at.v = vec_set(offset.f[0] + 0.5f, place, 0.0f, 0.0f);
    func_00224820(at.v, scale.v, kind, 30, turn2, color.v, 1);
    if (keep) {
        Shown *shown = &self->shown[1];

        shown->active = 1;
        shown->scale.v = scale.v;
        shown->at.v = at.v;
        shown->turn = turn2;
        shown->kind = kind;
    }
}
