#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "matrix_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 name;
    u8 pad10[0x10];
} Entry; /* size 0x20 */

typedef struct {
    s128 position;
    f32 x;
    f32 y;
    s32 grade;
    s32 unk1C;
} Cell; /* size 0x20 */

typedef struct {
    s128 position;
    u8 pad010[0x50];
    s128 unk60;
    u8 pad070[0x200];
    s128 unk270;
    u8 pad280[0x4C];
    s32 flags;
    u8 pad2D0[0x14];
    u32 state;
    u8 pad2E8[0xD8];
    Handle cursor;
    Handle window;
    u8 pad3E0[0x10];
    s32 selected;
    u8 pad3F4[0xC];
    Entry entries[12];
    s32 last_camera;
    s32 camera;
    u8 pad588[0x18];
    Cell cells[12];
    s32 leave;
    u8 pad724[0x5C];
    u8 text[0x90];
    s32 has_text;
    u8 pad814[0xC];
    s128 text_name;
    u8 pictures[2][0x90];
    s32 has_picture[2];
    u8 pad958[8];
    s128 picture_names[2];
    s32 unk980;
    s32 unk984;
    u8 pad988[0x44];
    s32 any;
} Album;

typedef struct {
    s128 name;
    s32 (*start)(Album *);
    s32 (*step)(Album *);
    s32 (*stop)(Album *);
    s32 (*unk1C)(Album *);
    s32 unk20;
    s32 running;
    u8 pad28[8];
} Kind; /* size 0x30 */

typedef struct {
    s32 held;
    s32 unk4;
    s32 pressed;
    u8 pad0C[0x29];
    s8 stick;
} Pad;

typedef struct {
    u8 pad000[0x210];
    VecUnion rows[4];
} Work;
#define WORK ((Work *) 0x70003000)

void mode_request(s32);
void player_pack_load(s128);
void player_pack_free(s128);
void movie_select(s32);
void movie_set_next(s32, s32);
s32 sound_play(s32);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s128 object_position(s32);
s128 object_direction(s32);
Handle mes_make(s128, s128, s128);
void window_close(void *);
void mes_read_dvt(void *, s128);
s32 window_exists(void *);
s128 func_0026F558(s128, s128, s128, s32, s128);
s32 camera_kill(s32);
s32 camera_current(void);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
void func_00281280(s32);
void shot_rccar_init_model(s32);
s32 player_first(void);
s32 func_002FEFC8(Album *, s32);
s32 func_00300A88(s32, s32, s128);
void func_00300FB8(Album *);
Handle func_0032EF48(s32, f32, f32);
void func_0032EFB8(void *, f32, f32);
void func_0032F010(Handle, s32, f32, f32);
void func_0032F078(Handle);
s32 func_00333660(s32);
s128 func_003349C8(s32);
void func_00334FB0(void *, s128);
void func_00335058(void *);
s32 func_003357A8(void *, s128);
void func_003358B0(s32, s32);
s32 func_00337B88(s128);
s128 func_00337BC8(s32);
void func_00337BE0(s128, s32);
void func_00337C70(s128, s32);
void func_0033C288(s32, s32, s32);

extern Kind D_004D6DE0[];
extern s128 D_004D7020[];
extern s32 D_004D7120[];
extern s32 D_00535E6C;
extern s32 D_003E08FC[];
extern Pad D_003E01C0[];
extern VecUnion D_00522890[], D_005228A0[], D_005228B0[], D_005228C0[], D_005228D0[];
extern VecUnion D_005228E0[], D_005228F0[], D_00522900[], D_00522910[];
TABLE_IN_THIS_FILE(D_004D7120, 64);

/* a float as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* Message 12 with a matrix, a vector and a number. */
static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}

/* One step of the album: choose one of the twelve kinds of finds and look at it. */
s32 t_gallery_menu(s32 unused0, s32 unused1, Album *self) {
    s32 i;

    self->flags |= 1;
    switch (self->state) {
    case 0:
        if (!func_002FEFC8(self, 11) && self->any) {
            for (i = 0; i < 12; i++) {
                if (self->cells[i].grade > 0 && func_002FEFC8(self, i)) {
                    break;
                }
            }
            self->selected = i;
        } else {
            self->selected = 11;
        }
        func_00337BE0(D_00522890[0].v, 1);
        func_00337BE0(D_004D7020[self->selected], 0);
        func_003357A8((void *) 0x70003210, object_direction(func_001DA6F8(object_find(self->unk270))));
        WORK->rows[3].v = vec_add(object_position(func_001DA6F8(object_find(self->unk270))), vec_with_y((s128) 0, 4.9999996f));
        WORK->rows[3].f[3] = 1.0f;
        send_message_12(player_first(), WORK->rows, (s128) 0, 0.0f);
        func_0033C288(0, 0, 1);
        sound_play(0x2069);
        self->state = 2;
        break;
    case 2:
        if (func_00337B88(func_00337BC8(5))) {
            if (self->any) {
                self->state = 1;
            } else {
                self->leave = 1;
                self->state = 4;
            }
        }
        break;
    case 1: {
        func_003358B0((s32) self->cells, 12);
        for (i = 0; i < 12; i++) {
            if (self->cells[i].grade > 0) {
                self->cells[i].x -= 0.05f;
                self->cells[i].y += 0.06f;
            }
        }
        if (!window_exists(&self->cursor)) {
            self->cursor = func_0032EF48(30, self->cells[self->selected].x, self->cells[self->selected].y);
        }
                self->window = mes_make(D_004D6DE0[self->selected].name, vec_set(0.5f, 0.1f, 0.0f, 0.0f), vec_set(0.5f, 0.1f, 0.0f, 0.0f));
        mes_read_dvt(&self->window, D_005228A0[0].v);
        self->state = 11;
        break;
    }
    case 3: {
        s128 way;

        func_003358B0((s32) self->cells, 12);
        /* matching device: the zero is set in the loop, which moves it behind the constants of the loop. */
        for (i = 0; way = (s128) 0, i < 12; i++) {
            if (self->cells[i].grade > 0) {
                self->cells[i].x -= 0.05f;
                self->cells[i].y += 0.06f;
            }
        }
        if (D_003E01C0->pressed & 0xF0) {
            if (D_003E01C0->held & 0x10) {
                way = vec_with_y(way, -1.0f);
            }
            if (D_003E01C0->held & 0x40) {
                way = vec_with_y(way, 1.0f);
            }
            if (D_003E01C0->held & 0x80) {
                way = vec_with_x(way, -1.0f);
            }
            if (D_003E01C0->held & 0x20) {
                way = vec_with_x(way, 1.0f);
            }
        } else if (D_003E01C0->stick) {
            way = func_003349C8(0);
        }
        if (vec_is_nonzero(way)) {
            s32 last = self->selected;

            self->selected = func_00300A88((s32) self, last, way);
            if (last != self->selected) {
                if (window_exists(&self->window)) {
                    window_close(&self->window);
                    self->window = mes_make(D_004D6DE0[self->selected].name, vec_set(0.5f, 0.1f, 0.0f, 0.0f), vec_set(0.5f, 0.1f, 0.0f, 0.0f));
                    mes_read_dvt(&self->window, D_005228B0[0].v);
                }
                                func_00337BE0(D_004D7020[last], 1);
                func_00337BE0(D_004D7020[self->selected], 0);
                sound_play(0x16);
            }
        } else if (func_00333660(0x6000)) {
            self->leave = 0;
            self->state = 4;
        } else if (func_00333660(0x9000)) {
            self->leave = 1;
            self->state = 4;
        }
        for (i = 0; i < 12; i++) {
            if (self->cells[i].grade > 0) {
                if (i == self->selected) {
                    func_00337C70(self->entries[i].name, 0);
                } else {
                    func_00337C70(self->entries[i].name, 1);
                }
            }
        }
        func_0032F010(self->cursor, 16, self->cells[self->selected].x, self->cells[self->selected].y);
        break;
    }
    case 4:
        if (!self->leave) {
            func_0032EFB8(&self->cursor, -0.1f, -0.1f);
            self->state = 8;
        } else {
            shot_rccar_init_model(D_003E08FC[0]);
            self->state = 12;
        }
        if (window_exists(&self->window)) {
            window_close(&self->window);
        }
        break;
    case 5:
        if (!self->unk980) {
            func_0033C288(1, 1, 1);
        }
        func_003357A8((void *) 0x70003210, self->unk60);
        WORK->rows[3].v = vec_add(self->position, vec_with_y((s128) 0, 4.9999996f));
        WORK->rows[3].f[3] = 1.0f;
        send_message_12(player_first(), WORK->rows, (s128) 0, 0.0f);
        func_0032F078(self->cursor);
        for (i = 0; i < 12; i++) {
            if (self->cells[i].grade > 0) {
                func_00337C70(self->entries[i].name, 1);
                func_00337BE0(D_004D7020[i], 1);
            }
        }
        self->state = 6;
        self->flags &= ~1;
        func_00337BE0(D_005228C0[0].v, 0);
        break;
    case 6:
        self->state = 7;
        break;
    case 7:
        self->state = 0;
        if (self->unk980) {
            movie_select(D_004D7120[self->unk984]);
            movie_set_next(3, 0x71);
            mode_request(11);
            D_00535E6C = 1;
        }
        return 1;
    case 8: {
        s128 place;

        self->last_camera = camera_current();
        self->camera = low_word(func_0026F558(D_005228D0[0].v, (s128) 0, (s128) 0, 0, vec_with_word_x((s128) 0, 5)));
        place = self->cells[self->selected].position;
        camera_set_look(self->camera, vec_with_y(place, low_float(prot3w(place)) + 0.99999995f));
        place = vec_scale(vec_normalize(vec_sub(self->position, self->cells[self->selected].position)), 19.999999f);
        place = vec_add(self->cells[self->selected].position, place);
        camera_set_eye(self->camera, vec_with_y(place, low_float(prot3w(self->cells[self->selected].position)) + 3.9999998f));
        camera_switch(self->camera, 0.7f, 0);
        func_00281280(1);
        D_004D6DE0[self->selected].start(self);
        D_004D6DE0[self->selected].running = 1;
        func_00300FB8(self);
        self->state = 9;
    }
    case 9:
        if (D_004D6DE0[self->selected].step(self)) {
            if (self->has_text) {
                func_00334FB0(self->text, self->text_name);
                func_00335058(self->text);
                self->has_text = 0;
            }
            for (i = 0; i < 2; i++) {
                if (self->has_picture[i]) {
                    func_00334FB0(self->pictures[i], self->picture_names[i]);
                    func_00335058(self->pictures[i]);
                    self->has_picture[i] = 0;
                    self->picture_names[i] = (s128) 0;
                }
            }
            self->leave = 1;
            self->state = 10;
        }
        break;
    case 10:
        if (D_004D6DE0[self->selected].stop(self)) {
            D_004D6DE0[self->selected].running = 0;
            if (self->leave) {
                camera_kill(self->camera);
                self->camera = -1;
                camera_switch(self->last_camera, 0.7f, 0);
                self->state = 1;
            }
            if (self->unk980) {
                self->leave = 1;
                self->state = 4;
            }
        }
        break;
    case 12:
        player_pack_load(D_005228E0[0].v);
        player_pack_load(D_005228F0[0].v);
        self->state = 5;
        break;
    case 11:
        player_pack_free(D_00522900[0].v);
        player_pack_free(D_00522910[0].v);
        self->state = 3;
        break;
    }
    return 0;
}
