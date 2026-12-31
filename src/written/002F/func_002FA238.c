#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. A record is StageRecord of stage_entry.h with the names of
   its last fields. */
typedef struct {
    s32 number;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18[2];
    s128 unk20;
    s128 unk30;
    s128 unk40;
    s128 unk50[8];
    s128 unkD0;
    s128 unkE0;
    s128 unkF0;
    s128 unk100;
    s128 unk110;
    s128 unk120;
    s128 unk130;
    s128 unk140;
    Matrix matrix;
    f32 frame;
    f32 length;
    s32 unk198[2];
} Record; /* size 0x1A0 */

typedef struct {
    s32 unk0;
    s32 index;
    s32 way;
    s32 unkC;
    s32 kind;
    u8 pad014[0xC];
    Record next;
    Record shown;
    u8 pad360[0x3C0];
    s32 flags;
    s32 unk724;
    f32 fade;
    s32 unk72C;
    s32 camera;
    s32 last_camera;
    u8 pad738[8];
    u8 picture[0x90];
    u8 motion[0x90];
    u8 pad860[0x34];
    s32 unk894;
    s32 unk898;
} Page;

typedef struct {
    s128 position;
    f32 x;
    f32 y;
    s32 grade;
    s32 unk1C;
} Cell; /* size 0x20 */

typedef struct {
    u8 pad000[0x3C0];
    Handle cursor;
    u8 pad3D0[0x20];
    s32 selected;
    u8 pad3F4[0x1AC];
    Cell cells[12];
    s32 unk720;
    s32 number;
    s32 last_number;
    s32 unk72C;
    Page *page;
    u8 pad734[8];
    u32 state;
    u8 pad740[8];
    s32 unk748;
    u8 pad74C[0x34];
    u8 text[0x90];
    u8 pad810[0x1AC];
    s32 unk9BC;
    f32 unk9C0;
} Menu;

typedef struct {
    u8 pad00[0x20];
    s32 unk20;
    u8 pad24[0xC];
} Kind; /* size 0x30 */

void func_00192068(s32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
void saru_radar_send_close(void);
s128 func_0026F558(s128, s128, s128, s32, s128);
s32 camera_kill(s32);
s32 camera_current(void);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);
s32 func_002FA1A8(void);
void func_002FB330(Page *);
void func_002FB3F8(Page *, Record *, s32);
void func_002FBBC8(Page *, Record *);
void func_002FBC50(Menu *, Page *);
void func_002FBC88(Menu *);
void func_002FBE98(Page *);
s32 func_002FBEF0(Menu *, Page *);
void func_002FC068(Page *);
void func_002FC0A0(Page *);
void func_002FCC58(Menu *);
void func_002FCCC8(Menu *, s32);
s32 func_002FCE38(Menu *, s32);
void func_002FD388(Menu *);
void func_002FDAD8(Menu *, s32);
void func_002FDB48(Menu *, s32);
void func_002FE110(Menu *);
s32 func_002FE190(Menu *);
void func_002FE1A0(Menu *);
void func_00301308(Menu *);
f32 func_00301320(Menu *, s32);
void func_0032EFB8(void *, f32, f32);
s32 func_0032F1D8(s32);
s32 func_0032F268(void);
void func_0032F278(s32);
void func_0032F4A8(s32);
s32 func_0032F680(s32);
s128 func_0032F758(void);
void func_003308A0(void);
s32 func_00333660(s32);
void func_003336A0(void);
f32 func_00333B88(s32);
f32 func_00333E00(s32);
s128 func_00334C68(void *);
s128 func_00334C70(void *);
s32 func_00334DB0(void *);
void func_00334FF0(void *);
void func_00335058(void *);
s32 func_00335098(void *);
s32 func_003357A8(void *, s128);
s32 motion_find(s128);
s32 motion_length(s32);
void func_00344C48(s32);
void func_00344C50(void);
void stage_background_clear(void);
void stage_background_set_texture(s128);
void stage_background_set_size(s32, s32);

extern Kind D_004D6DE0[];
extern VecUnion D_00522370[];
#ifdef VERSION_SCPS_15025
extern s32 D_003E01C4[];
#endif

/* Gives all pictures the same grade. */
static inline void cells_reset(Cell *cells, s32 grade) {
    s32 i;

    for (i = 11; i >= 0; i--) {
        cells[i].grade = grade;
    }
}

s32 func_002FB100(s32, s32);
s32 func_002FB200(s32, s32);

/* Together with the function after it: alone, the assembler of the time writes a wrong first word for a store in the Japanese version of that one. */
s32 func_002FA1A8(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    var_s2 = 2;
loop_1:
    temp_v0 = func_002FB100(var_s2, 0);
    for (var_s0 = 0; var_s0 < temp_v0; var_s0++) {
        var_v0 = func_002FB200(var_s2, var_s0);
        if (var_v0 == 1) {
            goto block_7;
        }
    }
block_5:
    var_s2 += 1;
    if (var_s2 < 0x1E) {
        goto loop_1;
    }
    var_v0 = 0;
block_7:
    return var_v0;
}

/* One step of the menu with the pages of stage pictures. Returns 1 when it is left. */
s32 func_002FA238(Menu *self) {
    s32 i;

    self->last_number = self->number;
    switch (self->state) {
    case 0:
        if (!func_002FA1A8()) {
            sound_play(0x18);
            func_00334FF0(self->page->picture);
            func_00334FF0(self->page->motion);
            func_00335058(self->page->picture);
            func_00335058(self->page->motion);
            func_00334FF0(self->text);
            func_00335058(self->text);
            return 1;
        }
        D_004D6DE0[self->selected].unk20 = 1;
        func_003308A0();
        func_0032F4A8(8);
        func_002FDAD8(self, func_0032F1D8(func_0032F680(self->number)));
        self->page->index = -1;
        self->page->way = 1;
        func_002FBC50(self, self->page);
        func_002FBE98(self->page);
        self->page->kind = func_002FBEF0(self, self->page);
        func_002FC068(self->page);
        func_002FBC88(self);
        func_002FCC58(self);
        self->state = 2;
        break;
    case 1:
        self->page->way = 0;
        D_004D6DE0[self->selected].unk20 = 1;
        self->state = 2;
        break;
    case 2: {
        s128 answer = func_0032F758();
        s32 flags = low_word(answer);

        if (flags & 1) {
            self->number = low_word(pcpyud_a0(answer));
        }
        func_002FCE38(self, 0);
        func_002FDB48(self, 0);
        if (low_word(prot3w(answer)) != -1) {
            self->page->index = 0;
            self->page->way = 0;
            func_002FBC50(self, self->page);
            func_002FBE98(self->page);
            self->page->kind = func_002FBEF0(self, self->page);
            func_002FC068(self->page);
            func_002FBC88(self);
            sound_play(2);
            self->state = 3;
        } else if (flags & 2) {
            D_004D6DE0[self->selected].unk20 = 0;
            func_00334FF0(self->page->picture);
            func_00334FF0(self->page->motion);
            func_00335058(self->page->picture);
            func_00335058(self->page->motion);
            self->state = 15;
        }
        break;
    }
    case 3:
        func_002FDB48(self, 0);
        self->state = 4;
        break;
    case 4:
        func_002FCCC8(self, 0);
        self->state = 5;
    case 5: {
        s32 next = func_002FCE38(self, 1);

        if (next) {
            self->state = next;
        }
        func_002FDB48(self, 0);
        break;
    }
    case 6: {
        s32 camera;

        self->page->last_camera = camera_current();
        camera = low_word(func_0026F558(D_00522370[0].v, (s128) 0, (s128) 0, 0, vec_with_word_x((s128) 0, 5)));
        self->page->camera = camera;
        func_002FB330(self->page);
        func_002FDB48(self, 1);
        func_002FCE38(self, 0);
        func_0032EFB8(&self->cursor, -0.1f, -0.1f);
        self->state = 8;
        break;
    }
    case 8: {
        s32 picture = 1;
        s32 motion;

        if (!(self->page->flags & 8)) {
            func_00334DB0(self->page->picture);
            picture = func_00335098(self->page->picture);
        }
        motion = (self->page->flags & 7) ? 1 : (func_00334DB0(self->page->motion), func_00335098(self->page->motion));
        if (picture && motion) {
            self->page->shown.number = self->page->next.number;
            self->page->shown.unk4 = self->page->next.unk4;
            self->page->shown.unk8 = self->page->next.unk8;
            self->page->shown.unkC = self->page->next.unkC;
            self->page->shown.unk10 = self->page->next.unk10;
            self->page->shown.unk14 = self->page->next.unk14;
            self->page->shown.unk20 = self->page->next.unk20;
            self->page->shown.unk30 = self->page->next.unk30;
            self->page->shown.unk40 = self->page->next.unk40;
            for (i = 0; i < 8; i++) {
                self->page->shown.unk50[i] = self->page->next.unk50[i];
            }
            self->page->shown.unkD0 = self->page->next.unkD0;
            self->page->shown.unkE0 = self->page->next.unkE0;
            self->page->shown.unkF0 = self->page->next.unkF0;
            self->page->shown.unk110 = self->page->next.unk110;
            self->page->shown.unk120 = self->page->next.unk120;
            self->page->shown.unk130 = self->page->next.unk130;
            self->page->shown.unk140 = self->page->next.unk140;
            mat_copy(&self->page->shown.matrix, &self->page->next.matrix);
            self->page->shown.frame = self->page->next.frame;
            self->page->shown.length = self->page->next.length;
            self->page->shown.unk100 = self->page->next.unk100;
            if (!(self->page->flags & 7)) {
                self->page->shown.length = (f32) motion_length(motion_find(self->page->shown.unkF0)) - 1.0f;
                self->page->shown.frame = self->page->shown.length * random_unit();
            }
            if (!(self->page->flags & 8)) {
                stage_background_clear();
                stage_background_set_texture(func_00334C68(self->page->picture));
                stage_background_set_size(0x200, 0x1C0);
            }
            func_002FDB48(self, 1);
            func_002FCE38(self, 0);
            self->state = 7;
        }
        break;
    }
    case 7:
        self->page->fade = 1.0f;
        func_00301308(self);
        self->unk748 = 0;
        func_002FBBC8(self->page, &self->page->next);
        self->state = 9;
    case 9:
        if (func_00301320(self, 0) < 0.005f) {
            func_00344C48(1);
            camera_set_look(self->page->camera, self->page->next.unk120);
            camera_set_eye(self->page->camera, self->page->next.unk110);
            camera_switch(self->page->camera, 0.0f, 0);
            func_003336A0();
            self->state = 12;
        }
        func_002FDB48(self, 1);
        func_002FCE38(self, 0);
        break;
    case 11:
        if (func_00301320(self, 1) > 0.995f) {
            self->state = 13;
        }
        self->page->fade += (1.0f - self->page->fade) * 0.5f;
        func_002FDB48(self, 1);
        func_002FCE38(self, 0);
        break;
    case 12: {
        s32 moved = 0;
        s32 turned = 0;
#ifdef VERSION_SCPS_15025
        s32 busy;
#endif

        func_00301320(self, 0);
#ifdef VERSION_SCPS_15025
        if ((D_003E01C4[0] & 8) && func_00335098(self->page->picture) && func_00335098(self->page->motion)) {
            func_JP_002F73C0(self);
        }
        busy = func_002FE190(self);
#endif
        if (!BY_VERSION(func_002FE190(self), busy) && func_00335098(self->page->picture) && func_00335098(self->page->motion)) {
            f32 turn;
            f32 way = func_00333B88(func_0032F268());

            if (way < 0.0f) {
                if (self->number > 0) {
                    self->number = int_max(self->number - 1, 0);
                    moved = 1;
                    turned = 1;
                    func_0032F278(self->number);
                    self->page->index = 0;
                }
            } else if (way > 0.0f) {
                if (self->number < func_0032F268() - 1) {
                    self->number = int_min(self->number + 1, func_0032F268() - 1);
                    moved = 1;
                    turned = 1;
                    func_0032F278(self->number);
                    self->page->index = 0;
                }
            }
            turn = func_00333E00(self->page->unkC);
            if (turn != 0.0f) {
                self->page->way = turn > 0.0f ? 1 : -1;
            }
            if (moved || turn != 0.0f) {
                func_002FBC50(self, self->page);
                func_002FBE98(self->page);
                self->page->kind = func_002FBEF0(self, self->page);
                if (self->page->kind >= 0) {
                    func_002FC068(self->page);
                    func_002FC0A0(self->page);
                    if (!turned) {
                        sound_play(0x11);
                        sound_set_volume(sound_play(0x180), 1.0f);
                        sound_set_volume(sound_play(0x70), 0.7f);
                    } else {
                        sound_play(0x11);
                        sound_play(0x194);
                    }
                    self->unk9BC = 0;
                    self->unk9C0 = 0.0f;
                    self->page->unk898 = 0;
                    self->page->fade = 1.0f;
                }
                func_002FBC88(self);
                func_0032F278(self->number);
                self->page->unk894 = 0;
            } else if (func_00333660(0x9000)) {
                func_00344C50();
                cells_reset(self->cells, 1);
                saru_radar_send_close();
                camera_kill(self->page->camera);
                self->page->camera = -1;
                camera_switch(self->page->last_camera, 0.0f, 0);
                self->unk9BC = 0;
                self->unk9C0 = 0.0f;
                self->state = 11;
                self->page->unk894 = 0;
                self->page->unk898 = 0;
                break;
            }
        } else {
            func_002FE1A0(self);
        }
        if (!(self->page->flags & 8) && func_00334DB0(self->page->picture) == 1) {
            stage_background_clear();
            stage_background_set_texture(func_00334C68(self->page->picture));
            stage_background_set_size(0x200, 0x1C0);
            camera_set_look(self->page->camera, self->page->next.unk120);
            camera_set_eye(self->page->camera, self->page->next.unk110);
        }
        if (!(self->page->flags & 7) && func_00334DB0(self->page->motion) == 1) {
            func_002FB3F8(self->page, &self->page->shown, low_word(func_00334C70(self->page->motion)));
            self->page->shown.length = (f32) motion_length(motion_find(self->page->shown.unkF0)) - 1.0f;
            self->page->shown.frame = self->page->shown.length * random_unit();
            func_002FBBC8(self->page, &self->page->shown);
        }
        if (func_00335098(self->page->picture)) {
            self->page->fade *= 0.85f;
        }
        if (func_00335098(self->page->motion) && !func_002FE190(self)) {
            self->page->shown.frame += 1.0f;
            if (self->page->shown.frame >= self->page->shown.length) {
                self->page->shown.frame -= self->page->shown.length;
            }
        }
        if (func_00335098(self->page->picture) && func_00335098(self->page->motion)) {
            func_00192068(0);
            func_003357A8(&self->page->shown.matrix, self->page->next.unk140);
            self->page->shown.matrix.row[3] = self->page->next.unk130;
            self->page->shown.matrix.f[3][3] = 1.0f;
            switch (self->unk9BC) {
            case 0:
                self->unk9C0 *= 0.5f;
                if (func_00333660(1)) {
                    saru_radar_send_close();
                    self->unk9BC = 1;
                }
                break;
            case 1:
                self->unk9C0 += (1.0f - self->unk9C0) * 0.5f;
                if (func_00333660(1)) {
                    func_002FBBC8(self->page, &self->page->next);
                    self->page->unk898 = 0;
                    self->unk9BC = 0;
                }
                break;
            }
        }
        func_002FDB48(self, 1);
        func_002FCE38(self, 0);
        break;
    }
    case 13: {
        stage_background_clear();
        self->unk748 = 1;
        self->state = 5;
        func_002FDB48(self, 1);
        func_002FCE38(self, 0);
        func_002FCCC8(self, 2);
        {
            s32 column = self->page->index % 6;
            s32 row = self->page->index / 6;
            f32 x = column * 0.12f;
            f32 y = row * 0.15f;

            func_0032EFB8(&self->cursor, x + 0.2f - 0.05f, y + 0.42499996f);
        }
        break;
    }
    case 14:
        func_002FDB48(self, 1);
        func_002FCCC8(self, 1);
        func_002FCE38(self, 0);
        self->state = 1;
        break;
    case 15:
        func_002FE110(self);
        func_002FD388(self);
        sound_play(5);
        return 1;
    case 10:
        break;
    }
    return 0;
}
