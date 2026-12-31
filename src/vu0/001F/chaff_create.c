#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    s128 position;
    s128 velocity;    /* 0x10 */
    f32 speed;        /* 0x20 */
    s32 count;        /* 0x24 */
} Task;

s32 rand(void);
s128 object_position(void *);
void object_set_position(void *, s128);
Task *object_work(void *, s32);
void func_001F5E80(void *, Task *, f32);

static inline void random_load(void) {
    __asm__ volatile("lqc2 $vf13,%0\n\tvrinit R,$vf13x" : : "m"(((RandomState *) &D_003B20A0)->seed));
}

static inline void random_save(void) {
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
}

void chaff_create(void *obj, Task *task) {
    random_load();
    task->position = object_position(obj);
    task->speed = (f32) rand() * (1.0f / 2147483648.0f) * 3.8f + 0.2f;
    task->velocity = vec_scale(vec_random(), task->speed);
    task->count = 0x200;
    random_save();
}

s128 chaff_proc(void *obj, s32 event) {
    s32 result = 0;
    Task *task = object_work(obj, sizeof(Task));

    switch (event) {
    case 1:
        chaff_create(obj, task);
        break;
    case 5:
        func_001F5E80(obj, task, 1.0f);
        if (--task->count <= 0) {
            result = 1;
        }
        break;
    case 7:
        object_set_position(obj, task->position);
        break;
    }
    return vec_with_word_x(0, result);
}
