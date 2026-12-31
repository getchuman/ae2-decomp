#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

void effect_cont_free(s32, s32);

s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 box_touches_ball(s32, s128, f32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));

void monkey_cyborg_hover_end(s32 arg0) {
    s32 self = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = monkey_model(self);
    s32 item;
    s32 p = M2C_FIELD(work, s32 *, 0x40);

    if (p) effect_cont_free(p, 0);
    p = M2C_FIELD(work, s32 *, 0x44);
    if (p) effect_cont_free(p, 0);
    item = M2C_FIELD(work, s32 *, 0x20);
    if (item) {
        s128 pos;

        if (box_touches_ball(item, body_place(body), 3.0f)) {
            func_001FE640(self, M2C_FIELD(work, s32 *, 0x20), 0);
            return;
        }
        pos = body_place(monkey_model(self));
        pos = ground_from(pos, 35.0f);
        func_001FE640(self, region_find(monkey_boxes(self), pos), 0);
    }
}
