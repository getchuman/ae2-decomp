#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_003EE4F0.h"

/* The names of the fields are guesses. */
typedef struct {
    s128 pad0[4], unk40, pad50[2], unk70, pad80[4];
} View; /* size 0xC0 */

typedef struct {
    u8 pad0[0x3A710];
    s128 unk3A710, unk3A720, unk3A730;
} World;

typedef struct {
    s128 from, to;
} Line;

typedef struct {
    u8 pad0[0x434];
    s32 unk434;
} Settings;

extern View D_0048DF00[];
extern View D_005D1350;
extern Line D_0048D250;
extern VecUnion D_0048D270;
extern s32 D_004C4580[];
extern Settings *D_0053564C;
extern char D_0051B3F0[];
extern s128 D_0051B420[];
extern s128 D_0051B430[];
extern s128 D_0051B440[];
extern s128 D_0051B450[];
s128 func_0020BE98(s128, s128, s128);
void func_00223480(char *, ...);
f32 func_0024D938(void);
void func_0024F410(void);

/* (0, 0, 0, 1). As a function, it is evaluated before the other arguments of func_0020BE98. */
static inline s128 unit_w(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    return r;
}

void func_00255BA0(void) {
}

void func_00255BB8(World *self) {
    VecUnion pos;
    s32 found = 0;
    f32 height;
    s128 which;
    Settings *settings;
    View *view = &D_005D1350;

    func_00223480(D_0051B3F0);
    if (D_004C4580[0] == 2) {
        *view = D_0048DF00[0];
    }
    func_00255BA0();
    pos.v = func_0020BE98(D_0051B420[0], view->unk70, unit_w());
    which = view->unk70;
    if (vec_equal(which, D_0051B430[0]) || vec_equal(which, D_0051B440[0])) {
        found = 1;
    }
    if (found) {
        D_0048D250.from = view->unk40;
        D_0048D250.to = vec_add(view->unk40, vec_set(20.0f, 0.0f, 0.0f, 0.0f));
    } else {
        D_0048D250.from = pos.v;
        D_0048D250.to = vec_add(pos.v, vec_set(20.0f, 0.0f, 0.0f, 0.0f));
    }
    D_0048D270.v = vec_scale(vec_add(D_0048D250.from, D_0048D250.to), 0.5f);
    settings = D_0053564C;
    if (settings->unk434 != 1 && settings->unk434 != 2 && settings->unk434 != 4) {
        D_0048D270.f[1] = func_0024D938();
    } else {
        height = func_0024D938();
        height += low_float(prot3w(func_0020BE98(D_0051B450[0], D_0048DF00[settings->unk434].unk70, unit_w())));
        D_0048D270.f[1] = height;
    }
    if (found) {
        D_003EE4F0.unk150 = D_0048D270.v;
    } else {
        D_003EE4F0.unk150 = unit_w();
    }
    self->unk3A710 = vec_normalize(vec_sub(D_0048D250.to, D_0048D250.from));
    if (found) {
        self->unk3A730 = vec_normalize(vec_cross(vec_sub(D_0048D250.from, D_0048D270.v), vec_sub(D_0048D250.to, D_0048D270.v)));
        self->unk3A720 = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
    } else {
        self->unk3A720 = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
        self->unk3A730 = vec_normalize(vec_cross(self->unk3A710, self->unk3A720));
    }
    func_0024F410();
}
