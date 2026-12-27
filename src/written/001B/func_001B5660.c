#include "common.h"

void func_001265D0(void *, void *);
void func_00126C70(void *, void *);
void func_00126FF8(void *, void *);
void func_00127178(void *, void *);
void func_00127250(void *, void *);
void func_00127320(void *, void *);
void func_00127498(void *, void *);
void func_00127610(void *, void *);
void func_00127C00(void *, void *);
void func_00127CD8(void *, void *);
void func_00127E08(void *, void *);
void func_00127EE0(void *, void *);
void func_00127FB0(void *, void *);
void func_001281D8(void *, void *);
void func_001B5408(void *);
s32 func_001B5438(void *);
void func_001B5628(void *);

extern s128 D_004FB440, D_004FB450, D_004FB460, D_004FB470, D_004FB480;

typedef struct {
    s32 version;
    s32 offsets[14];
    u8 data[0x4FFC];
    s32 checksum;
} Save;

void func_001B5660(Save *save, u8 *dst, s32 update) {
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
    checksum = func_001B5438(save);
    if (update) {
        func_001B5628(save);
    }
    failed = *stored != checksum;
    dst[0x3F] = failed;
    if (!failed) {
        func_001B5408(save);
        func_001265D0(dst, save->data + save->offsets[0]);
        func_00126C70(dst + 0x40, save->data + save->offsets[1]);
        func_00126FF8(dst + 0x58, save->data + save->offsets[2]);
        func_00127178(dst + 0xF8, save->data + save->offsets[3]);
        func_00127320(dst + 0x288, save->data + save->offsets[4]);
        func_00127498(dst + 0x29C, save->data + save->offsets[5]);
        func_00127610(dst + 0x2A4, save->data + save->offsets[6]);
        func_00127C00(dst + 0x3F4, save->data + save->offsets[7]);
        func_00127CD8(dst + 0x52E, save->data + save->offsets[9]);
        func_00127E08(dst + 0x4EE, save->data + save->offsets[8]);
        func_00127EE0(dst + 0x61C, save->data + save->offsets[11]);
        func_00127FB0(dst + 0x630, save->data + save->offsets[12]);
        func_001281D8(dst + 0x7A0, save->data + save->offsets[13]);
        func_00127250(dst + 0x560, save->data + save->offsets[10]);
    }
}
