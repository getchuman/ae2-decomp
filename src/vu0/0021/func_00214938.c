#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"

typedef struct {
    u8 pad0[0x10];
    Handle window;
    u8 pad20[0x40];
} Part;

/* The names are guesses. */
typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 state;
    /* 0x00C */ s32 frame;
    /* 0x010 */ u8 pad10[0x10];
    /* 0x020 */ s128 unk20;
    /* 0x030 */ s128 pos;
    /* 0x040 */ u8 pad40[0x14];
    /* 0x054 */ s32 count;
    /* 0x058 */ u8 pad58[0x18];
    /* 0x070 */ Part unk70[3];
    /* 0x190 */ u8 pad190[0xC0];
    /* 0x250 */ s128 unk250;
    /* 0x260 */ u8 pad260[0x40];
    /* 0x2A0 */ Handle camera;
    /* 0x2B0 */ u8 pad2B0[0x20];
    /* 0x2D0 */ Handle window;
} Scene;

s32 WinPostMsg(s32 *, s128, s32, s128);
s128 sound_play(s32);
s128 dvt_send_read_value(s128, s128, s128);
void func_00214458(Handle *);
s32 auto_model_get(s32);
void func_00222880(s32, f32);
void func_002228B8(s32, f32);
void *func_00224510(s32);
s32 func_002284D0(Handle *);
void point_send_set_pos(Handle *, s128);
s128 func_002289A8(Handle *);
void point_kill(Handle *);
s32 window_exists(Handle *);
s32 func_0024B3D0(s128, s128, s32, s128);
Handle sprite_window_make_picture(void *);
void sprite_window_set_place(Handle *, s128);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
s32 motion_find(s128);
extern s128 D_003EE420[];
extern s128 D_00514050[], D_00514060[], D_00514090[], D_005140A0[], D_005140B0[], D_005140C0[], D_005140D0[];
extern s32 D_00554EB0[];

static inline s32 scene_frame(Scene *scene) {
    return scene->frame;
}

void func_00214938(Scene *self, s32 state) {
    self->state = state;
    self->frame = 0;
}

void func_00214948(Scene *self, s32 kind) {
    if (kind == 0x99395) {
        self->unk250 = vec_sub(self->pos, self->unk20);
    }
    self->unk4 = kind;
    func_00214938(self, 0x64);
}

void func_00214D30(Part *part) {
    Handle *window = &part->window;

    if (window_exists(window) == 1) {
        point_kill(window);
    }
}

void func_00215BB8(Scene *self) {
    Handle *old = &self->window;
    s32 rank = 0;
    s32 text;

    window_exists(old);
    text = BY_VERSION(0x7A, 0x79);
    if (self->count >= 20) {
        rank = (self->count < 35) ? 1 : 2;
    }
    if (rank != 0) {
        if (rank != 1) {
            text = (rank != 2) ? 0 : BY_VERSION(0x78, 0x77);
        } else {
            text = BY_VERSION(0x79, 0x78);
        }
    }
    self->window = sprite_window_make_picture(func_00224510(text));
    func_00214458(old);
    sprite_window_set_place(old, vec_set(0.5f, 0.67f, 0.0f, 0.0f));
    func_0026B578(old, vec_set(10.0f, 0.0f, 0.0f, 0.0f));
    func_0026B5F8(old, dvt_send_read_value(D_00514050[0], D_00514060[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
}

void func_00215F18(Scene *self) {
    Handle *camera = &self->camera;

    window_exists(camera);
    point_send_set_pos(camera, D_003EE420[0]);
}

s32 func_00216050(Scene *self) {
    s32 count = self->count;

    if (count >= 31) {
        func_0024B3D0(D_00514090[0], D_005140A0[0], 6, vec_words(count, 0, 0, 0));
        return 1;
    }
    return 0;
}

void func_002160B0(Scene *self) {
    s32 i;

    switch (self->state) {
    case 0x64:
        func_00214938(self, 0x67);
        for (i = 0; i < 3; i++) {
            func_00214D30(&self->unk70[i]);
        }
        break;
    case 0x67:
        if (scene_frame(self) > FRAMES(60)) {
            s32 camera = func_002284D0(&self->camera);
            s32 view = auto_model_get(camera);

            if (func_00216050(self)) {
                *(s32 *) (view + 0x40) = motion_find(D_005140B0[0]);
            } else {
                *(s32 *) (view + 0x40) = motion_find(D_005140C0[0]);
            }
            func_00222880(camera, 0.0f);
            func_00214938(self, 0x69);
        }
        break;
    case 0x69:
        if (scene_frame(self) == 20) {
            sound_play(0x31F4);
            if (func_00216050(self)) {
                sound_play(0x31E8);
            }
        }
        if (!func_00216050(self) && scene_frame(self) == 57) {
            sound_play(0x31E7);
        }
        if (func_00216050(self)) {
            if (scene_frame(self) == FRAMES(135)) {
                func_002228B8(func_002284D0(&self->camera), 0.0f);
                func_00214938(self, 0x6B);
            }
        } else {
            if (scene_frame(self) == FRAMES(76) + 1) {
                func_002228B8(func_002284D0(&self->camera), 0.0f);
                func_00214938(self, 0x6B);
            }
        }
        break;
    case 0x6B:
        if (scene_frame(self) == 1) {
            func_00215BB8(self);
        }
        if (scene_frame(self) == 3) {
            WinPostMsg(D_00554EB0, D_005140D0[0], 6, vec_words(func_00216050(self), 0, 0, 0));
        }
        if (scene_frame(self) > 30) {
            func_00214938(self, 0xBF);
        }
        break;
    case 0xBF:
        func_00214948(self, 0x99396);
        break;
    }
    func_00215F18(self);
    self->pos = vec_add(self->pos, vec_scale(vec_sub(func_002289A8(&self->camera), self->pos), 0.08f));
}
