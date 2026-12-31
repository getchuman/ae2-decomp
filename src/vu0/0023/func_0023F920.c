#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    u8 pad0[0x760];
    s32 text[2][4];
} Panel;
u32 func_00224490(s32, s32);
s32 gadget_is_available(s32);
void sprite_window_set_color(void *, s128);
void func_0026AA20(void *, s128);
s128 func_0026B370(void *);
void sprite_window_set_place(void *, s128);
void func_0026B578(void *, s128);
void func_0026B918(void *, u32);
extern f32 D_00535578;
extern s32 D_0053557C;
extern Vector D_0048C740[], D_0048C750[];

static inline void set_offset(Vector *offset, s32 page) {
    if (page != 8) {
        if (page == 5) {
            offset->f[0] = 0.016f;
        } else {
            offset->f[0] = 0.08f;
        }
    } else {
        offset->f[0] = -0.026f;
    }
}

void func_0023F920(Panel *self, s32 page) {
    s32 open = gadget_is_available(page) == 1;

    if (D_0053557C != page) {
        D_00535578 = 0.0f;
        if (open) {
            s32 i;

            for (i = 0; i < 2; i++) {
                sprite_window_set_color(self->text[i], vec_set(100.0f, 100.0f, 255.0f, 255.0f));
                func_0026AA20(self->text[i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
    } else {
        D_00535578 += 1.0f;
    }
    if (open) {
        s32 name = page + 13;

        func_0026B918(self->text[0], func_00224490(name, 0));
        func_0026AA20(self->text[0], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite_window_set_place(self->text[0], D_0048C740[0].v);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
        set_offset(D_0048C750, page);
        func_0026B578(self->text[1], vec_set(1.2f, 1.2f, 0, 0));
#endif
        func_0026B918(self->text[1], func_00224490(name, 1));
        func_0026AA20(self->text[1], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite_window_set_place(self->text[1], vec_add(func_0026B370(self->text[0]), D_0048C750[0].v));
    } else {
        func_0026AA20(self->text[0], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->text[1], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    }
    D_0053557C = page;
}
