#include "common.h"

typedef struct {
    s32 ids[9];
} Table;
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
extern const Table D_00518800;

void func_00232608(s32 i) {
    Table table = D_00518800;

    channel_play(1, table.ids[i], 1);
    channel_start(1);
}
