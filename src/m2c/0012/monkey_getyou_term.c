#include "common.h"
#include "m2c_macros.h"

s32 monkey_getyou_term_update(void);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7120[];

void monkey_getyou_term(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E7120, 0, 0, (s32) monkey_getyou_term_update, 0);
}
