#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 unk0[0x80];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u32 unkA0;
    u32 unkA4;
    s32 unkA8;
    void (*unkAC)(s32, s32);
    s32 unkB0;
} Loader;

typedef struct {
    s32 kind;
    u8 unk4[0x100];
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    s32 unk11C;
} Row;

s32 sceCdSync(s32);
s32 sceCdGetError(void);
void FlushCache(s32);
s32 sceIoctl(s32, s32, s32 *);
void sceClose(s32);
void sceRead(s32, s32, s32);
void unpack_file(s32, s32, u64, u64);
void disc_queue_next(void);
s32 disc_queue_is_empty(void);
void disc_read_start(u8 *, s32, s32, s32, s32, s32);
s32 prefetch_update(void);
void movies_find_files(void);
void pcm_find_files(void);
s32 sceCdSeek(s32);
s32 func_0036E9B0(void);
extern Loader D_00537C20;
extern Row D_00536A20[];
extern s32 D_0053631C;
extern s32 D_00534458;
extern s32 D_0053445C;

s32 disc_request_start(Row *row) {
    switch (row->kind) {
    case 1:
        if (sceCdSeek(row->unk108) == 0) {
            return 0;
        }
        disc_queue_next();
        /* fallthrough */
    case 2:
        disc_read_start(row->unk4, row->unk104, row->unk108, row->unk10C, row->unk118, row->unk11C);
        if (row->unk110 == 0) {
            D_00537C20.unkA8 = 0;
        } else if (row->unk110 == 2) {
            D_00537C20.unkA0 = row->unk10C << 11;
            D_00537C20.unkA4 = row->unk114;
        }
        return 1;
    }
    return 0;
}

void disc_read_step(void) {
    s32 busy;
    s32 left;
    s32 key;

    switch (D_00537C20.unk84) {
    case 0:
        if (sceCdSync(1) != 0) {
            break;
        }
        do {
            key = sceCdGetError();
        } while (key == -1);
        switch (key) {
        case 0:
            D_00537C20.unk9C = 1;
            D_00537C20.unk94 = D_00537C20.unk90;
            break;
        case 0x14:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0xFD:
            disc_request_start(&D_00536A20[D_0053631C]);
            return;
        }
        break;
    case 1:
        FlushCache(0);
        if (D_00537C20.unk80 != -1) {
            while (sceIoctl(D_00537C20.unk80, 1, &busy) != 0) {
            }
            if (busy == 0) {
                D_00537C20.unk94 += 0x100000;
                if (D_00537C20.unk94 >= D_00537C20.unk90) {
                    D_00537C20.unk94 = D_00537C20.unk90;
                    sceClose(D_00537C20.unk80);
                } else {
                    left = D_00537C20.unk90 - D_00537C20.unk94;
                    if (left > 0x100000) {
                        left = 0x100000;
                    }
                    sceRead(D_00537C20.unk80, D_00537C20.unk88 + D_00537C20.unk94, left);
                }
            }
        } else {
            D_00537C20.unk94 = D_00537C20.unk90;
        }
        D_00537C20.unk98++;
        break;
    case 2:
        break;
    }
    if (D_00537C20.unk94 >= D_00537C20.unk90) {
        if (D_00537C20.unkA8 != 0) {
            unpack_file(D_00537C20.unk88, D_00537C20.unk8C, D_00537C20.unkA0, D_00537C20.unkA4);
        }
        D_00534458 = 2;
        if (D_00537C20.unkAC != NULL) {
            D_00537C20.unkAC(0, D_00537C20.unkB0);
        }
        disc_queue_next();
    }
}

f32 func_00188CF0(void) {
    switch (D_00537C20.unk84) {
    case 0:
        if (D_00537C20.unk90 == 0) {
            return 0.0f;
        }
        return (f32) D_00537C20.unk94 / (f32) D_00537C20.unk90;
    case 1:
    case 2:
        return (f32) D_00537C20.unk98 * 32000.0f / (f32) D_00537C20.unk90;
    }
    return 0.0f;
}

void disc_update(void) {
    if (D_0053445C == 3) {
        return;
    }
    if (D_00534458 == 1) {
        disc_read_step();
        return;
    }
    if (D_00534458 == 2) {
        D_00534458 = 0;
    }
    if (D_00534458 == 0 && disc_queue_is_empty() == 0) {
        disc_request_start(&D_00536A20[D_0053631C]);
    }
    if (func_0036E9B0() == 1) {
        while (func_0036E9B0() == 1) {
        }
        movies_find_files();
        pcm_find_files();
    }
    prefetch_update();
}
