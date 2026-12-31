#include "common.h"
#include "mmi.h"

/* A particle effect as the game keeps it in memory. The names of the fields come from the words that stand before the values in the
   text file, which are in the game's data. The other names are guesses. */
typedef struct {
    s128 id;
    f32 frame;
    u8 pad14[0x2];
    s8 dynamic;
    s8 pos_trace;
    f32 life;
    u8 pad1C[0x4];
    VecUnion pos;
    s128 hpb;
    u8 pad40[0x40];
    s128 scale;
    s128 gravity;
    s128 color1;
    s128 color2;
    u8 padC0[0x30];
    s128 general_id[5];
    s8 envelope[0x10];
    s128 tex_id;
    u8 pad160[0x8];
    f32 pt_life[2];
    u8 pad170[0x4];
    s16 pt_type;
    s16 pt_alphatype;
    s32 prim;
    s32 pt_history;
    u8 pad180[0x4];
    f32 pt_tex_uv[2];
    s32 unk18C;
    u8 pad190[0x4];
    f32 birth;
    u8 pad198[0x4];
    f32 unk19C;
    f32 unk1A0;
    f32 size[3];
    f32 size2[3];
    f32 blend_set[2];
    f32 blend_fact[3];
    f32 pt_bound[3];
    u8 pad1DC[0x4];
    f32 angle[2];
    f32 speed[3];
    f32 rot[3];
    f32 optional1[3];
    f32 optional2[3];
    u8 pad218[0x8];
} Emitter;

typedef struct {
    s128 id;
    s128 tex_set[2];
    u8 pad30[0x8];
    s8 num_item;
    s8 frame_step;
    s8 orient_axis;
    f32 total_frame;
    s32 num_loop;
    s32 envelopes;
    f32 base_scale;
    f32 adjust_z;
    f32 clip[2];
    u8 pad58[0x8];
    Emitter emitter[0];
} Header;

typedef struct {
    f32 at;
    f32 value;
    f32 unk8;
} Key;

typedef struct {
    s8 num_key;
    s8 type;
    s8 cycle;
    s8 unk3;
    f32 val_limit[2];
    s16 hasobj;
    s16 param;
    Key keys[1];
} Envelope;

typedef struct {
    s32 count;
    s32 offset[1];
} Table;

/* The kinds of particles */
typedef struct {
    s128 name;
    s32 unk10;
    u32 prim;
    s32 unk18;
    s32 unk1C;
} Kind;

/* The register PRIM of the graphics chip */
#define PRIM(prim, iip, tme, fge, abe, aa1, fst, ctxt, fix) \
    ((u64) (prim) | ((u64) (iip) << 3) | ((u64) (tme) << 4) | ((u64) (fge) << 5) | ((u64) (abe) << 6) | ((u64) (aa1) << 7) | ((u64) (fst) << 8) | ((u64) (ctxt) << 9) | ((u64) (fix) << 10))

s32 func_0019BB00(void);
s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_0019F108(s128);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void *func_001A3868(u32, void *, s32);
void *func_001A39B8(u32, void *, s32);
void func_001A3BC0(void *, s32);
s32 func_002783E8(s128);
void func_00278830(s32, s128);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
int sprintf(char *, const char *, ...);

extern VecUnion D_0051DA40[], D_0051DA50[], D_0051DA60[], D_0051DA70[], D_0051DA80[], D_0051DAA0[], D_0051DAB0[],
    D_0051DAC0[], D_0051DAD0[], D_0051DAE0[], D_0051DAF0[], D_0051DB00[], D_0051DB10[], D_0051DB20[],
    D_0051DB30[], D_0051DB40[], D_0051DB60[], D_0051DB70[], D_0051DB80[], D_0051DB90[], D_0051DBA0[],
    D_0051DBB0[], D_0051DBC0[], D_0051DBD0[], D_0051DBE0[], D_0051DBF0[], D_0051DC00[], D_0051DC10[],
    D_0051DC20[], D_0051DC30[], D_0051DC40[], D_0051DC50[], D_0051DC60[], D_0051DC70[], D_0051DC80[],
    D_0051DC90[], D_0051DCA0[], D_0051DCB0[], D_0051DCC0[], D_0051DCD0[], D_0051DCE0[], D_0051DCF0[],
    D_0051DD00[], D_0051DD10[], D_0051DD20[], D_0051DD30[], D_0051DD40[], D_0051DD50[], D_0051DD60[],
    D_0051DD70[], D_0051DD80[], D_0051DD90[], D_0051DDA0[], D_0051DDB0[], D_0051DDC0[], D_0051DDD0[],
    D_0051DDE0[], D_0051DDF0[], D_0051DE00[], D_0051DE10[], D_0051DE20[], D_0051DE30[], D_0051DE40[],
    D_0051DE50[], D_0051DE60[], D_0051DE70[], D_0051DE80[], D_0051DE90[], D_0051DEA0[], D_0051DEB0[],
    D_0051DEC0[], D_0051DED0[], D_0051DEE0[], D_0051DEF0[], D_0051DF00[];
extern VecUnion D_003B6770[];
extern Kind D_004D0AD0[];
extern VecUnion D_004D0C00[];
extern VecUnion D_004D0D10[];
extern char D_0051DA90[], D_0051DB50[], D_0051DF10[], D_00535830[], D_00535838[];
extern s32 D_0053479C;
extern s32 D_00535850;

/* Reads a particle effect from its text file: the effect itself, its emitters and its envelopes. */
void *func_002788E8(s32 name) {
    VecUnion id, text, value;
    s32 size, table_size, envelopes_size, num_envl, file, num_item;
    Table *table;
    Envelope *envelopes;
    s32 offset;
    Header *header;
    Emitter *emitter;
    Envelope *envelope;
    char *result;
    u32 total;
    s32 i;

    file = func_0019F030(name);
    func_0019F300(file, D_0051DA40[0].v, D_0051DA50[0].v);
    func_0019F340();
    num_item = low_word(func_0019F128(D_0051DA60[0].v));
    num_envl = low_word(func_0019F128(D_0051DA70[0].v));
    id.v = func_0019F128(D_0051DA80[0].v);
    if (func_002783E8(id.v)) {
        func_0019F408();
        func_0019F088(file);
        return 0;
    }
    total = num_item * sizeof(Emitter) + sizeof(Header);
    header = func_001A3868(total, D_0051DA90, D_00535850);
    memset(header, 0, total);
    header->id = id.v;
    header->total_frame = low_word(func_0019F128(D_0051DAA0[0].v));
    header->num_item = num_item;
    header->num_loop = low_word(func_0019F128(D_0051DAB0[0].v));
    header->frame_step = 0;
    header->orient_axis = 2;
    if (func_0019F108(D_0051DAC0[0].v)) {
        header->orient_axis = low_word(func_0019F128(D_0051DAD0[0].v));
    }
    header->base_scale = 1.0f;
    if (func_0019F108(D_0051DAE0[0].v)) {
        header->base_scale = low_float(func_0019F128(D_0051DAF0[0].v));
    }
    header->adjust_z = 0.5f;
    if (func_0019F108(D_0051DB00[0].v)) {
        header->adjust_z = low_float(func_0019F128(D_0051DB10[0].v));
    }
    header->clip[1] = 750.0f;
    header->clip[0] = 1.5f;
    if (func_0019F108(D_0051DB20[0].v)) {
        s128 clip = func_0019F128(D_0051DB30[0].v);

        header->clip[0] = low_float(clip);
        header->clip[1] = low_float(prot3w(clip));
    }
    header->tex_set[0] = func_0019F128(D_0051DB40[0].v);
    for (i = 1; i < 2; i++) {
        text.v = 0;
        sprintf((char *) &text, D_0051DB50, i + 1);
        header->tex_set[i] = 0;
        if (func_0019F108(text.v)) {
            header->tex_set[i] = func_0019F128(text.v);
        }
    }
    if (func_0019BB00() == 0x10) {
        func_0019F108(D_0051DB60[0].v);
        func_0019F108(D_0051DB70[0].v);
    }
    func_0019F408();
    emitter = header->emitter;
    func_0019F300(file, D_0051DB80[0].v, D_0051DB90[0].v);
    for (i = 0; i < num_item && !func_0019F340(); emitter++, i++) {
        s32 anti, alpha, textured;
        s32 j;

        j = 0;
        do {
            ((s8 *) emitter)[j++] = 0;
        } while (j < sizeof(Emitter));
        emitter->id = func_0019F128(D_0051DBA0[0].v);
        emitter->dynamic = low_word(func_0019F128(D_0051DBB0[0].v));
        emitter->frame = low_float(func_0019F128(D_0051DBC0[0].v));
        emitter->life = low_float(func_0019F128(D_0051DBD0[0].v));
        if (func_0019F108(D_0051DBE0[0].v)) {
            emitter->pos_trace = low_word(func_0019F128(D_0051DBF0[0].v));
        }
        emitter->pos.v = func_0019F128(D_0051DC00[0].v);
        emitter->pos.f[3] = 1.0f;
        emitter->hpb = func_0019F128(D_0051DC10[0].v);
        emitter->scale = func_0019F128(D_0051DC20[0].v);
        emitter->gravity = func_0019F128(D_0051DC30[0].v);
        emitter->color1 = func_0019F128(D_0051DC40[0].v);
        emitter->color2 = func_0019F128(D_0051DC50[0].v);
        value.v = func_0019F128(D_0051DC60[0].v);
        emitter->angle[0] = value.f[0];
        emitter->angle[1] = value.f[1];
        value.v = func_0019F128(D_0051DC70[0].v);
        emitter->speed[0] = value.f[0];
        emitter->speed[1] = value.f[1];
        emitter->speed[2] = value.f[2];
        value.v = func_0019F128(D_0051DC80[0].v);
        emitter->rot[0] = value.f[0];
        emitter->rot[1] = value.f[1];
        emitter->rot[2] = value.f[2];
        value.v = func_0019F128(D_0051DC90[0].v);
        emitter->size[0] = value.f[0];
        emitter->size[1] = value.f[1];
        emitter->size[2] = value.f[2];
        if (func_0019F108(D_0051DCA0[0].v)) {
            value.v = func_0019F128(D_0051DCB0[0].v);
            emitter->size2[0] = value.f[0];
            emitter->size2[1] = value.f[1];
            emitter->size2[2] = value.f[2];
        } else {
            emitter->size2[2] = 1.0f;
            emitter->size2[0] = emitter->size2[1] = 0.0f;
        }
        value.v = func_0019F128(D_0051DCC0[0].v);
        emitter->birth = value.f[0];
        emitter->unk19C = value.f[1];
        emitter->unk1A0 = value.f[2];
        value.v = func_0019F128(D_0051DCD0[0].v);
        emitter->blend_set[0] = value.f[0];
        emitter->blend_set[1] = value.f[1];
        value.v = func_0019F128(D_0051DCE0[0].v);
        emitter->blend_fact[0] = value.f[0];
        emitter->blend_fact[1] = value.f[1];
        emitter->blend_fact[2] = value.f[2];
        if (func_0019F108(D_0051DCF0[0].v)) {
            emitter->tex_id = func_0019F128(D_0051DD00[0].v);
        } else {
            emitter->tex_id = 0;
        }
        emitter->pt_type = 0;
        value.v = func_0019F128(D_0051DD10[0].v);
        for (j = 0; j < 8; j++) {
            if (vec_equal(value.v, D_004D0AD0[j].name)) {
                emitter->pt_type = j;
                break;
            }
        }
        anti = low_word(func_0019F128(D_0051DD20[0].v)) > 0;
        alpha = low_word(func_0019F128(D_0051DD30[0].v)) > 0;
        textured = emitter->pt_type != 0 && !vec_equal(emitter->tex_id, 0);
        emitter->prim = PRIM(D_004D0AD0[emitter->pt_type].prim, 1, textured, 0, alpha, anti, 0, 0, 0);
        value.v = func_0019F128(D_0051DD40[0].v);
        emitter->pt_life[0] = value.f[0];
        emitter->pt_life[1] = value.f[1];
        emitter->pt_history = low_word(func_0019F128(D_0051DD50[0].v));
        emitter->pt_alphatype = low_word(func_0019F128(D_0051DD60[0].v));
        value.v = func_0019F128(D_0051DD70[0].v);
        emitter->pt_bound[0] = value.f[0];
        emitter->pt_bound[1] = value.f[1];
        emitter->pt_bound[2] = value.f[2];
        emitter->pt_tex_uv[0] = 0.5f;
        emitter->pt_tex_uv[1] = 1.0f;
        emitter->unk18C = 0;
        if (func_0019F108(D_0051DD80[0].v)) {
            value.v = func_0019F128(D_0051DD90[0].v);
            emitter->pt_tex_uv[0] = value.f[0];
            emitter->pt_tex_uv[1] = value.f[1];
            emitter->unk18C = value.f[2];
        }
        if (func_0019F108(D_0051DDA0[0].v)) {
            value.v = func_0019F128(D_0051DDB0[0].v);
            emitter->optional1[0] = value.f[0];
            emitter->optional1[1] = value.f[1];
            emitter->optional1[2] = value.f[2];
        }
        if (func_0019F108(D_0051DDC0[0].v)) {
            value.v = func_0019F128(D_0051DDD0[0].v);
            emitter->optional2[0] = value.f[0];
            emitter->optional2[1] = value.f[1];
            emitter->optional2[2] = value.f[2];
        }
        for (j = 0; j < 5; j++) {
            emitter->general_id[j] = 0;
        }
        if (func_0019F108(D_0051DDE0[0].v)) {
            emitter->general_id[0] = func_0019F128(D_0051DDF0[0].v);
        }
        if (func_0019F108(D_0051DE00[0].v)) {
            emitter->general_id[1] = func_0019F128(D_0051DE10[0].v);
        }
        if (func_0019F108(D_0051DE20[0].v)) {
            emitter->general_id[2] = func_0019F128(D_0051DE30[0].v);
        }
        if (func_0019F108(D_0051DE40[0].v)) {
            emitter->general_id[3] = func_0019F128(D_0051DE50[0].v);
        }
        if (func_0019F108(D_0051DE60[0].v)) {
            emitter->general_id[4] = func_0019F128(D_0051DE70[0].v);
        }
        for (j = 0; j < 0x10; j++) {
            emitter->envelope[j] = 0;
        }
    }
    size = (char *) emitter - (char *) header;
    func_0019F408();
    header->envelopes = size;
    table = func_001A3868(0x2000, D_00535830, D_0053479C);
    envelopes = func_001A3868(0x10000, D_00535838, D_0053479C);
    offset = num_envl * 4 + 4;
    table->count = num_envl;
    envelope = envelopes;
    func_0019F300(file, D_0051DE80[0].v, D_0051DE90[0].v);
    table_size = offset;
    envelopes_size = 0;
    for (i = 0; i < num_envl; i++) {
        s32 object, j, key, num_key;
        f32 number;

        if (func_0019F340()) {
            break;
        }
        object = 0;
        j = 0;
        table->offset[i] = offset;
        num_key = low_word(func_0019F128(D_0051DEA0[0].v));
        envelope->num_key = num_key;
        envelope->val_limit[0] = low_float(func_0019F128(D_0051DEB0[0].v));
        envelope->val_limit[1] = low_float(prot3w(func_0019F128(D_0051DEC0[0].v)));
        envelope->cycle = low_word(func_0019F128(D_0051DED0[0].v));
        envelope->unk3 = 1;
        value.v = func_0019F128(D_0051DEE0[0].v);
        for (; j < num_item; j++) {
            if (vec_equal(value.v, D_004D0D10[0].v)) {
                object = 0xFF00;
                break;
            }
            if (vec_equal(value.v, header->emitter[j].id)) {
                object = j;
                break;
            }
        }
        envelope->hasobj = object;
        envelope->param = 0;
        value.v = func_0019F128(D_0051DEF0[0].v);
        if (vec_equal(value.v, D_004D0C00[0x10].v)) {
            header->frame_step = i + 1;
            envelope->param = 0x10;
        } else {
            for (j = 0; j < 0x10; j++) {
                if (vec_equal(value.v, D_004D0C00[j].v)) {
                    header->emitter[object].envelope[j] = i + 1;
                    envelope->param = j;
                    break;
                }
            }
        }
        {
            s128 *linear = &D_003B6770[0].v;

            value.v = func_0019F128(D_0051DF00[0].v);
            envelope->type = !vec_equal(value.v, *linear);
        }
        for (key = 0; key < num_key; key++) {
            sprintf((char *) &value, D_0051DF10, key + 1);
            number = low_float(func_0019F128(value.v));
            envelope->keys[key].at = number;
            number = low_float(prot3w(func_0019F128(value.v)));
            envelope->keys[key].value = number;
        }
        {
            s32 length = num_key * sizeof(Key) + 0x10;

            offset += length;
            envelopes_size += length;
            envelope = (Envelope *) ((char *) envelope + length);
        }
    }
    func_0019F408();
    result = func_001A39B8(size + table_size + envelopes_size, &id, D_00535850);
    memcpy(result, header, size);
    memcpy(result + size, table, table_size);
    memcpy(result + size + table_size, envelopes, envelopes_size);
    func_001A3BC0(envelopes, D_0053479C);
    func_001A3BC0(table, D_0053479C);
    func_001A3BC0(header, D_00535850);
    func_00278830((s32) result, id.v);
    func_0019F088(file);
    return result;
}
