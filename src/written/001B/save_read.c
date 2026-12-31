#include "common.h"
#include "version.h"

void save_read_progress(void *, void *);
void save_read_options(void *, void *);
void save_read_tutorials(void *, void *);
void save_read_captured(void *, void *);
void save_read_times(void *, void *);
void save_read_chips(void *, void *);
void save_read_rccar(void *, void *);
void save_read_extras(void *, void *);
void save_read_flags_250(void *, void *);
void save_read_movies(void *, void *);
void save_read_flags_64(void *, void *);
void save_read_edit_pos(void *, void *);
void save_read_scores(void *, void *);
void save_read_clear_times(void *, void *);
void save_scramble(void *);
s32 save_checksum(void *);
void func_001B5628(void *);

extern s128 D_004FB440, D_004FB450, D_004FB460, D_004FB470, D_004FB480;

typedef struct {
    s32 version;
    s32 offsets[14];
    u8 data[0x4FFC];
    s32 checksum;
} Save;

void save_read(Save *save, u8 *dst, s32 update) {
    /* Preserve the version label written to the stack. */
    volatile s128 label;
    s32 valid = 0;
    s32 *stored;
    s32 failed;
    s32 checksum;

    switch (save->version) {
    case 0x13759823:
        label = D_004FB440;
        break;
    case 0x13759824:
        label = D_004FB450;
        break;
    case 0x13759825:
        valid = 1;
        label = D_004FB460;
        break;
    case 0x13759826:
        valid = 1;
        label = D_004FB470;
        break;
    default:
        label = D_004FB480;
        break;
    }
    if (!valid) {
        dst[0x3F] = 1;
        return;
    }
    stored = &save->checksum;
    checksum = save_checksum(save);
    if (update) {
        func_001B5628(save);
    }
    failed = *stored != checksum;
    dst[0x3F] = failed;
    if (!failed) {
        save_scramble(save);
        save_read_progress(dst, save->data + save->offsets[0]);
        save_read_options(dst + 0x40, save->data + save->offsets[1]);
        save_read_tutorials(dst + 0x58, save->data + save->offsets[2]);
        save_read_captured(dst + 0xF8, save->data + save->offsets[3]);
        save_read_chips(dst + 0x288, save->data + save->offsets[4]);
        save_read_rccar(dst + 0x29C, save->data + save->offsets[5]);
        save_read_extras(dst + 0x2A4, save->data + save->offsets[6]);
        save_read_flags_250(dst + BY_VERSION(0x3F4, 0x3F0), save->data + save->offsets[7]);
        save_read_movies(dst + BY_VERSION(0x52E, 0x52A), save->data + save->offsets[9]);
        save_read_flags_64(dst + BY_VERSION(0x4EE, 0x4EA), save->data + save->offsets[8]);
        save_read_edit_pos(dst + BY_VERSION(0x61C, 0x618), save->data + save->offsets[11]);
        save_read_scores(dst + BY_VERSION(0x630, 0x62C), save->data + save->offsets[12]);
        save_read_clear_times(dst + BY_VERSION(0x7A0, 0x79C), save->data + save->offsets[13]);
        save_read_times(dst + BY_VERSION(0x560, 0x55C), save->data + save->offsets[10]);
    }
}
