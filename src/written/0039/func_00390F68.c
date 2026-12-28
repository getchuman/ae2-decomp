#include "common.h"

/* The CIE augmentation name is followed by two encoded alignment factors
 * and a one-byte return register. An optional z block starts with its size. */
typedef struct {
    char *augmentation;
    s32 eh;
    u32 code_align;
    s32 data_align;
    s32 return_reg;
} CieInfo;
typedef struct { s32 word; } __attribute__((packed)) PackedWord;

extern char D_0052BA60[];
extern char D_0052BA68[];
s32 func_00394444(const char *, const char *);
s32 func_0039472C(const char *);
u8 *func_00390210(u8 *, u32 *);
u8 *func_00390258(u8 *, s32 *);

u8 *func_00390F68(s32 *frame, CieInfo *info) {
    u8 *p;

    info->augmentation = (char *)frame + 13 - frame[1];
    if (func_00394444(info->augmentation, D_0052BA60) != 0 &&
        func_00394444(info->augmentation, D_0052BA68) != 0 &&
        info->augmentation[0] != 'z') {
        return NULL;
    }
    p = (u8 *)info->augmentation + func_0039472C(info->augmentation) + 1;
    if (func_00394444(info->augmentation, D_0052BA68) == 0) {
        info->eh = ((PackedWord *)p)->word;
        p += 4;
    } else {
        info->eh = 0;
    }
    p = func_00390210(p, &info->code_align);
    p = func_00390258(p, &info->data_align);
    info->return_reg = *p++;
    if (info->augmentation[0] == 'z') {
        u32 size;
        p = func_00390210(p, &size);
        p += size;
    }
    return p;
}
