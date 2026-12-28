#ifndef AE2_TEXTURE_BLOCK_H
#define AE2_TEXTURE_BLOCK_H

#include "common.h"

typedef struct {
    s16 id;
    u16 locked;
    u16 timer, count, size;
} Block;

extern Block *D_00536750;
extern s32 D_005FE7E4[];

#endif
