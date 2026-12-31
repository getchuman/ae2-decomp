#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s64 part[8];
} Matrix;
typedef struct {
    u8 unk0[0x210];
    union {
        Matrix all;
        s128 rows[4];
    } place;
} Scratchpad;
typedef struct {
    s32 unk0, on;
    u8 unk8[0x48];
    s128 marks[8];
    s128 mark, last, texture;
    u8 unk100[0x50];
    s128 place[4];
    f32 size;
    s32 unk194, effect;
} Look;
typedef struct {
    u8 unk0[0x1C0];
    Look look;
    u8 unk360[0x3C0];
    s32 flags;
    u8 unk724[0xAC];
    u8 model[4];
} Work;
typedef struct {
    u8 unk0[0x730];
    Work *work;
} Self;
typedef struct {
    s128 place[4];
    s32 texture, model;
    f32 size;
    s32 flags;
    s128 unk50[3];
    s32 unk80[3];
    s32 count;
    s128 marks[11];
} Packet;

void func_00281EC8(s32, s128 *);
s128 func_00334C68(void *);
s32 func_00335098(void *);
void func_003350C0(void *);
s32 func_00342F38(s128);
Matrix *func_00343410(s32, s128);
s32 func_003480D0(s128);
s32 func_00348A68(Packet *);
extern s128 D_005226C0[];

#define SCRATCHPAD ((Scratchpad *) 0x70003000)
#define PLACE ((s128 *) 0x70003210)

/* Draws a model with all its marks and puts an effect at one of its parts. */
void func_002FC890(Self *self) {
    Packet packet;
    Work *work = self->work;
    Look *look = &work->look;
    s32 count = 0;
    s32 i;
    s128 end;

    if ((work->flags & 7) || func_00335098(work->model) == 0) {
        return;
    }
    packet.unk80[0] = 0;
    packet.unk80[1] = 0;
    packet.unk80[2] = 0;
    packet.count = 0;
    for (i = 0; i < 8; i++) {
        if (vec_is_nonzero(look->marks[i])) {
            packet.marks[count++] = look->marks[i];
        }
    }
    if (vec_is_nonzero(look->mark)) {
        packet.marks[count++] = look->mark;
    }
    if (vec_is_nonzero(look->last)) {
        packet.marks[count++] = look->last;
    }
    packet.count = count;
    mat_copy(&packet, look->place);
    packet.model = func_003480D0(func_00334C68(self->work->model));
    packet.texture = func_00342F38(look->texture);
    packet.size = look->size;
    packet.flags = 0xB07;
    func_00348A68(&packet);
    if (look->on != 0) {
        func_003350C0(look->place);
    }
    SCRATCHPAD->place.all = *func_00343410(packet.texture, D_005226C0[0]);
    end = mat_apply(PLACE, vec_set(4.16f, 0.0f, 0.0f, 1.0f));
    mat_identity(PLACE);
    SCRATCHPAD->place.rows[3] = end;
    func_00281EC8(look->effect, PLACE);
}
