#include "common.h"
#include "version.h"

typedef struct {
    s32 entries[20];
    s8 group0[3];
    s8 group1[8];
    s8 group2[50];
    s8 group3[4];
    s8 group4[17];
    s8 group5[50];
    s8 group6[50];
    s8 group7[27];
    s8 group8[26];
} Collection;
extern Collection D_003E0904;

f32 func_001AEE00(s32 *total) {
    Collection *p = &D_003E0904;
    s32 count = 0;
    s32 size = 0;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (p->group0[i]) {
            count++;
        }
    }
    size += 3;
    for (i = 0; i < 8; i++) {
        if (p->group1[i]) {
            count++;
        }
    }
    size += 8;
    for (i = 0; i < 50; i++) {
        if (p->group2[i]) {
            count++;
        }
    }
    size += 50;
    for (i = 0; i < 4; i++) {
        if (p->group3[i]) {
            count++;
        }
    }
    size += 4;
    for (i = 0; i < 17; i++) {
        if (p->group4[i]) {
            count++;
        }
    }
    size += 17;
    for (i = 0; i < 50; i++) {
        if (p->group5[i]) {
            count++;
        }
    }
    size += 50;
    for (i = 0; i < 50; i++) {
        if (p->group6[i]) {
            count++;
        }
    }
    size += 50;
    for (i = 0; i < 27; i++) {
        if (p->group7[i]) {
            count++;
        }
    }
    size += 27;
    for (i = 0; i < BY_VERSION(26, 23); i++) {
        if (p->group8[i]) {
            count++;
        }
    }
    size += BY_VERSION(26, 23);
    for (i = 0; i < 20; i++) {
        if (p->entries[i]) {
            count++;
        }
    }
    size += 20;
    *total = size;
    return (f32)count / size;
}
