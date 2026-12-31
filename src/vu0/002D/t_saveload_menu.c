#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"

/* The names are guesses. */
typedef struct {
    s32 count;
    u16 failed;
    u16 unk6;
} Counter;
typedef struct {
    VecUnion pos;
    u8 pad10[0x50];
    s128 unk60;
    u8 pad70[0x200];
    s128 handle;
    u8 pad280[0x4C];
    s32 flags;
    u8 pad2D0[0x14];
    s32 state;
    u8 pad2E8[0x178];
    Counter counter;
} Object;

/* its last row is Pad.unk240 */
#define SCRATCH_MATRIX ((VecUnion *) 0x70003210)
/* what the scratchpad holds from 0x70003000 on */
typedef struct {
    u8 pad0[0x240];
    VecUnion unk240;
} Pad;
#define PAD ((Pad *) 0x70003000)

void pack_load_2(s128);
void pack_free(s128);
void mode_request(s32);
void map_request(s32);
s32 sound_play(s32);
void fade_start(s32, s32, s128);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s128 object_position(s32);
s128 object_direction(s32);
void mem_card_menu_make(s32, s32, s32);
s32 mem_card_menu_send_sync(void);
void debug_printf(const char *, ...);
s32 player_first(void);
void player_set_water_net(s32);
s32 func_003357A8(s128 *, s128);
s32 func_00337B88(s128);
s128 func_00337BC8(s32);
void func_0033C288(s32, s32, s32);
void *memset(void *, s32, u32);

extern VecUnion D_005207E0[];
extern char D_005207F0[];
extern VecUnion D_00520800[];
extern VecUnion D_00520810[];

/* a float as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* four rows of a matrix as arguments */
static inline void script_push_matrix(VecUnion *m) {
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
}

/* sends the message 12 with the matrix to the object of player_first */
static inline void place(VecUnion *m) {
    s32 receiver = player_first();

    script_begin();
    script_push_matrix(m);
    script_push(0);
    script_push(script_float(0.0f));
    SCRIPT_RECEIVER(receiver)(receiver, 12, (s128) 0);
    script_end();
}

s32 t_saveload_menu(s32 unused, s32 unused2, Object *object) {
    object->flags |= 1;
    switch (object->state) {
    case 0:
        func_0033C288(0, 0, 1);
        sound_play(0x2069);
        func_003357A8(&SCRATCH_MATRIX->v, object_direction(func_001DA6F8(object_find(object->handle))));
        PAD->unk240.v = vec_add(object_position(func_001DA6F8(object_find(object->handle))), vec_with_y(0, 4.9999996f));
        PAD->unk240.f[3] = 1.0f;
        place(SCRATCH_MATRIX);
        object->state = 3;
        break;
    case 3:
        if (func_00337B88(func_00337BC8(1)) != 0) {
            object->state = 1;
        }
        break;
    case 1:
        pack_load_2(D_005207E0->v);
        object->state = 2;
        break;
    case 2: {
        Counter *counter = &object->counter;

        memset(counter, 0, sizeof(*counter));
        counter->count = 0;
        counter->failed = 0;
        mem_card_menu_make(0, 0, 0);
        object->state = 4;
        break;
    }
    case 4: {
        Counter *counter = &object->counter;
        s32 result;

        counter->count++;
        debug_printf(D_005207F0, counter->count);
        result = mem_card_menu_send_sync();
        if (result != 0) {
            if (result != 3) {
                object->state = 5;
                return 0;
            }
            object->state = 8;
            counter->count = 0;
            counter->failed = 1;
            fade_start(10, 70, script_int(1));
        }
        break;
    }
    case 8: {
        Counter *counter = &object->counter;

        if (++counter->count > 70) {
            object->state = 5;
        }
        break;
    }
    case 5:
        func_003357A8(&SCRATCH_MATRIX->v, object->unk60);
        PAD->unk240.v = vec_add(object->pos.v, vec_with_y(0, 4.9999996f));
        PAD->unk240.f[3] = 1.0f;
        place(SCRATCH_MATRIX);
        object->state = 6;
        break;
    case 6: {
        Counter *counter = &object->counter;

        func_0033C288(1, 1, 1);
        object->flags &= ~1;
        object->state = 7;
        if (counter->failed == 1) {
            pack_free(D_00520800->v);
            object->state = 0;
            player_set_water_net(0);
            fade_start(1, 300, 0);
            map_request(0x71);
            mode_request(3);
        }
        break;
    }
    case 7:
        pack_free(D_00520810->v);
        object->state = 0;
        return 1;
    }
    return 0;
}
