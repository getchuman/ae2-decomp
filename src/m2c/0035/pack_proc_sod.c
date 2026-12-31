#include "common.h"
#include "game.h"

void file_group_push(void);
void file_group_pop(void);
void file_group_set(s32);
void model_file_read(s32);

void pack_proc_sod(s32 arg0) {
    file_group_push();
    file_group_set(D_003B20A0.stage | 0x40000);
    model_file_read(arg0);
    file_group_pop();
}
