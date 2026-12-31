#ifndef AE2_GS_TEX0_H
#define AE2_GS_TEX0_H

#include "common.h"

/* The register TEX0 of the graphics chip: the place and format of a texture and of its palette. Copied as a whole and changed in the copy
   (texture_upload_all, texture_add_plain). */
typedef struct {
    u64 base : 14;
    u64 width : 6;
    u64 format : 6;
    u64 log_width : 4;
    u64 log_height : 4;
    u64 alpha : 1;
    u64 function : 2;
    u64 palette_base : 14;
    u64 palette_format : 4;
    u64 palette_mode : 1;
    u64 palette_offset : 5;
    u64 palette_load : 3;
} Tex0;

/* The register as a member of a structure: as a union, or else other loads and stores move across it. The names are guesses. */
typedef union {
    u64 value;
    Tex0 bits;
} Tex0Word;

#endif
