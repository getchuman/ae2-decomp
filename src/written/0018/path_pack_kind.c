#include "common.h"
#include "globals/D_00538158.h"

/* The names and types are guesses. */
typedef struct {
    char name[0x80];
    s32 file;                  /* 0x80 */
    s32 kind;                  /* 0x84 */
    char *data;                /* 0x88 */
    char *to;                  /* 0x8C */
    s32 size;                  /* 0x90 */
    s32 read;                  /* 0x94 */
    s32 frames;                /* 0x98 */
    s32 unk9C;
    u32 unkA0;
    u32 unkA4;
    s32 packed;                /* 0xA8 */
    void (*unkAC)(s32, s32);
    s32 unkB0;
} Loader;

/* One file of the archive */
typedef struct {
    u8 unk0[0x44];
    s32 sectors;               /* 0x44 */
    u32 unk48;
    u32 unk4C;
    u8 unk50[4];
} Entry;

typedef struct {
    s32 op;
    s32 start;
    s32 size;
    s32 unkC;
    char path[0x100];
} Request;

/* Where a file is on the disc */
typedef struct {
    u32 sector;
    u32 size;
    char name[16];
    u8 date[8];
    u32 flag;
} Place;

typedef struct {
    u8 tries;
    u8 speed;
    u8 pattern;
    u8 pad;
} ReadMode;

extern Loader D_00537C20;
extern s32 D_00534458;
extern Entry *D_00534464;
extern s32 D_00534468;
extern ReadMode D_00534470;
extern s32 D_00534478;

void FlushCache(s32);
s32 sceCdRead(u32, u32, void *, ReadMode *);
s32 sceOpen(char *, s32, ...);
s32 sceLseek(s32, s32, s32);
s32 sceRead(s32, void *, s32);
s32 sceWrite(s32, void *, s32);
void *memcpy(void *, const void *, u32);
char *strcpy(char *, const char *);
s32 strlen(const char *);
char *strncpy(char *, const char *, u32);
void atfile_open(void);
void atfile_reopen(void);
char *func_00394BE0(const char *, s32);

s32 path_pack_kind(const char *name) {
    char *ext = func_00394BE0(name, '.');

    if (ext != NULL) {
        if (ext[1] == 'G' && ext[2] == 'Z' && ext[3] == 'S') {
            return 2;
        }
        if (ext[1] == 'B' && ext[2] == 'I' && ext[3] == 'N') {
            return 1;
        }
        return 0;
    }
    return (s32)ext;
}
s32 path_device(char *);
void file_info(Place *, char *);
Entry *path_packed_file(char *);
s32 path_packed_index(char *);
T00538158 *prefetch_find(s32);
void func_00392118(char *, s32);

void disc_read_start(char *name, char *to, s32 start, s32 count, void (*done)(s32, s32), s32 arg) {
    Place place;
    Request request;
    s32 length;
    u32 size;
    s32 kind;
    s32 file;
    s32 n;
    char *p;
    Entry *entry;
    T00538158 *item;

    FlushCache(0);
    func_00392118(name, ':');
    file_info(&place, name);
    size = place.size;
    D_00537C20.unkAC = done;
    D_00537C20.unkB0 = arg;
    D_00537C20.frames = 0;
    if (count != -1) {
        size = count * 2048;
    }
    kind = path_device(name);
    switch (kind) {
    case 0:
        D_00537C20.size = size;
        D_00537C20.read = 0;
        D_00537C20.to = to;
        D_00537C20.kind = 0;
        D_00537C20.unk9C = 0;
        if (D_00534464 != NULL) {
            D_00537C20.unkA0 = D_00534464->unk48;
            D_00537C20.unkA4 = D_00534464->unk4C;
        }
        strcpy(D_00537C20.name, name);
        D_00537C20.data = to;
        item = prefetch_find(D_00534468);
        if (item != NULL) {
            if (item->extra == D_00534464->sectors) {
                D_00537C20.data = (char *) item->unk4;
                break;
            }
            memcpy(to, (void *) item->unk4, item->extra * 2048);
            D_00537C20.read = item->extra * 2048;
            to += item->extra * 2048;
            start = item->extra;
            size = (D_00534464->sectors - start) * 2048;
        }
        while (sceCdRead(place.sector + start, (size + 0x7FF) >> 11, to, &D_00534470) == 0) {
        }
        break;
    case 1:
        size = place.size;
        D_00537C20.kind = kind;
        if (count != -1) {
            size = count * 2048;
        }
        D_00537C20.read = 0;
        D_00537C20.size = size;
        D_00537C20.to = to;
        strncpy(D_00537C20.name, name, 0x80);
        if (path_pack_kind(name)) {
            entry = path_packed_file(name);
            if (entry != NULL) {
                D_00534464 = entry;
                D_00534468 = path_packed_index(name);
                D_00537C20.unkA0 = D_00534464->unk48;
                D_00537C20.unkA4 = D_00534464->unk4C;
            }
        }
        if (size == 0) {
            D_00534458 = 2;
            return;
        }
        D_00537C20.data = to;
        item = prefetch_find(D_00534468);
        if (item != NULL) {
            if (item->extra == D_00534464->sectors) {
                D_00537C20.data = (char *) item->unk4;
                D_00537C20.file = -1;
                break;
            }
            memcpy(to, (void *) item->unk4, item->extra * 2048);
            D_00537C20.read = item->extra * 2048;
            to += item->extra * 2048;
            start = item->extra;
            size = (D_00534464->sectors - start) * 2048;
        }
        file = sceOpen(name, 0x8001);
        if (start != 0) {
            sceLseek(file, start * 2048, 0);
        }
        sceRead(file, to, size > 0x100000 ? 0x100000 : size);
        D_00537C20.file = file;
        break;
    case 2:
        D_00537C20.to = to;
        D_00537C20.data = to;
        if (path_pack_kind(name)) {
            entry = path_packed_file(name);
            if (entry != NULL) {
                D_00534464 = entry;
                D_00537C20.unkA0 = entry->unk48;
                D_00537C20.unkA4 = entry->unk4C;
            }
        }
        atfile_open();
        p = name;
        while (*p != ',') {
            p++;
        }
        strcpy(request.path, p + 1);
        n = strlen(request.path) + 1;
        request.op = 0;
        if (count == -1) {
            while (1) {
                if (sceWrite(D_00534478, &request, n + 16) < 0) {
                    atfile_reopen();
                    continue;
                }
                if (sceRead(D_00534478, &length, 4) < 0) {
                    atfile_reopen();
                    continue;
                }
                break;
            }
        } else {
            length = count * 2048;
        }
        if (length > 0) {
            request.op = 1;
            request.start = start != 0 ? start * 2048 : 0;
            request.size = length;
            while (1) {
                if (sceWrite(D_00534478, &request, n + 16) < 0) {
                    atfile_reopen();
                    continue;
                }
                if (sceRead(D_00534478, to, length) < 0) {
                    atfile_reopen();
                    continue;
                }
                break;
            }
        }
        D_00537C20.read = D_00537C20.size = length;
        D_00537C20.kind = kind;
        break;
    }
    switch (path_pack_kind(name)) {
    case 0:
        D_00537C20.packed = 0;
        break;
    case 1:
        D_00537C20.packed = 1;
        break;
    case 2:
        if (start == 0) {
            D_00537C20.packed = 0;
        } else {
            D_00537C20.packed = 2;
        }
        break;
    }
    D_00534458 = 1;
}
