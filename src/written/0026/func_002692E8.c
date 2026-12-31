#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"

/* The structures follow the accesses. The names are guesses. */
typedef struct {
    s32 left, right, up, down;
    u8 unk10[0x20];
    s32 unk30, unk34;
    u8 unk38[8];
    s32 unk40, unk44;
} Pad;

typedef struct {
    u8 unk0[0x10];
    Handle handle;
    VecUnion position;
    u8 unk30[0x7C];
    f32 alpha;
    u8 unkB0[0x20];
    f32 unkD0, unkD4;
} Window;

extern f32 D_003E01D4[];

void *pad_data(s32);
void sprite_window_set_place(Handle *, s128);

#define PAD ((Pad *) pad_data(0))

/* matching device: int_min and int_clamp with the 128-bit result as the first output, which gives it the higher register. */
static inline s32 int_min_wide_first(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pminw %0,%2,%3\n\tsll %1,%0,0" : "=&r"(wide), "=&r"(r) : "r"(a), "r"(b));
    return r;
}

static inline s32 int_clamp_wide_first(s32 x, s32 low, s32 high) {
    return int_min_wide_first(int_max(x, low), high);
}

/* Moves a window with the pad and changes its alpha with a stick. */
s32 func_002692E8(Window *window) {
    Handle handle = window->handle;
    f32 step = 0.005f;
    f32 x, y;

    if (PAD->left > 0) {
        window->position.f[0] -= step;
    }
    if (PAD->right > 0) {
        window->position.f[0] += step;
    }
    if (PAD->up > 0) {
        window->position.f[1] -= step;
    }
    if (PAD->down > 0) {
        window->position.f[1] += step;
    }
    step = 0.01f;
    if (PAD->unk30 > 0) {
        window->unkD0 -= step;
    }
    if (PAD->unk34 > 0) {
        window->unkD0 += step;
    }
    if (PAD->unk40 > 0) {
        window->unkD4 -= step;
    }
    if (PAD->unk44 > 0) {
        window->unkD4 += step;
    }
    if (D_003E01D4[0] > 0.3f) {
        window->alpha += 1.0f;
    } else if (D_003E01D4[0] < -0.3f) {
        window->alpha -= 1.0f;
    }
    /* The game works out this value and the two below, and uses none of them. */
    int_clamp_wide_first((s32) window->alpha, 0, 0xFF);
    sprite_window_set_place(&handle, window->position.v);
    x = window->position.f[0] * 512.0f - 32.0f;
    y = window->position.f[1] * 220.0f + 32.0f;
    if (x < 0.0f) {
        x = 0.0f;
    }
    if (y > 160.0f) {
        y = 160.0f;
    }
    /* matching device: the game keeps the two comparisons above without a branch. That needs a later use of x and y that the
       compiler removes only at the end; what the original did with them is not known. The missing return value belongs to it. */
    if (x + 1.0f < y) {
        return;
    }
}
