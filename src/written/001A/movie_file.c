#include "common.h"

/* The shift by six gives the stride. Load widths and offsets identify the fields. */
typedef struct {
    s32 word;
    s16 half[6];
    s8 byte[3];
    u8 pad[0x2D];
} Entry;

extern s32 D_00534804;
/* matching device: one stride marks the table as large. */
TABLE_IN_THIS_FILE(D_003DF1D0, 0x40);
extern Entry D_003DF1D0[];

static inline s32 entry_index(s32 index) {
    return index == -1 ? D_00534804 : index;
}

s32 movie_file(s32 index) {
    return D_003DF1D0[entry_index(index)].word;
}

s32 func_001A42C0(s32 index) {
    return D_003DF1D0[entry_index(index)].byte[2];
}

s32 movie_kind(s32 index) {
    return D_003DF1D0[entry_index(index)].byte[0];
}

s32 movie_width(s32 index) {
    return D_003DF1D0[entry_index(index)].half[0];
}

s32 movie_height(s32 index) {
    return D_003DF1D0[entry_index(index)].half[1];
}

s32 movie_shown_width(s32 index) {
    return D_003DF1D0[entry_index(index)].half[4];
}

s32 movie_shown_height(s32 index) {
    return D_003DF1D0[entry_index(index)].half[5];
}

s32 movie_shown_x(s32 index) {
    return D_003DF1D0[entry_index(index)].half[2];
}

s32 movie_shown_y(s32 index) {
    return D_003DF1D0[entry_index(index)].half[3];
}
