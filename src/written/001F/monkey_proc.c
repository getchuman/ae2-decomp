#include "common.h"
#include "mmi.h"

void *object_work(void *, s32);
s128 func_001DA880(void *);
s32 func_001C65E8(s128);
void func_001FDE80(void *, void *, s32);
void monkey_create(void *, void *);
void monkey_destroy(void *, void *);
s32 monkey_step(void *, void *);
void monkey_update(void *, void *);
void monkey_message6(void *, void *);
void monkey_draw(void *, void *);
s32 monkey_on_hit(void *, void *);
s32 monkey_message18(void *, void *);
s32 monkey_message10(void *, void *);
void monkey_message9(void *, void *);
s32 monkey_message14(void *, void *);
void monkey_message19(void *, void *);
void monkey_message20(void *, void *);

s128 monkey_proc(void *obj, s32 mode) {
    void *state = object_work(obj, 0x18);
    s32 result = 0;

    if (mode < 55) {
        switch (mode) {
        case 1:
            if (func_001C65E8(func_001DA880(obj))) {
                result = 1;
                break;
            }
            monkey_create(obj, state);
            break;
        case 2:
            monkey_destroy(obj, state);
            break;
        case 5:
            result = monkey_step(obj, state);
            break;
        case 7:
            monkey_update(obj, state);
            break;
        case 6:
            monkey_message6(obj, state);
            break;
        case 4:
            monkey_draw(obj, state);
            break;
        case 8:
            result = monkey_on_hit(obj, state);
            break;
        case 18:
            result = monkey_message18(obj, state);
            break;
        case 10:
            result = monkey_message10(obj, state);
            break;
        case 9:
            monkey_message9(obj, state);
            break;
        case 14:
            result = monkey_message14(obj, state);
            break;
        case 19:
            monkey_message19(obj, state);
            break;
        case 20:
            monkey_message20(obj, state);
            break;
        }
    } else {
        func_001FDE80(obj, state, mode);
    }
    return vec_with_word_x(0, result);
}
