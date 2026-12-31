#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
#include "vu0.h"
s32 monkey_task_owner(s32) __attribute__((pure));
s32 monkey_boxes(s32);
s32 region_find(s32, s128);

typedef struct { s32 w[12]; } Params;

s32 monkey_imove_start(s32 arg0) {
    s128 *source;
    s128 *dest;
    s128 first;
    s32 id;
    s32 count;
    union { Params words; s128 q[3]; } saved;
    s32 owner = monkey_task_owner(arg0);
    s32 actor = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    first = saved.q[0];
    M2C_FIELD(actor, s128 *, 0x10) = first;
    M2C_FIELD(actor, s128 *, 0x20) = saved.q[1];
    id = region_find(monkey_boxes(owner), first);
    source = (s128 *)saved.words.w[8];
    M2C_FIELD(actor, s32 *, 0) = id;
    M2C_FIELD(actor, s128 *, 0x30) = source[0];
    M2C_FIELD(actor, s128 *, 0x40) = source[1];
    M2C_FIELD(actor, s128 *, 0x50) = source[2];
    M2C_FIELD(actor, s128 *, 0x60) = source[3];
    dest = (s128 *)(actor + 0x30);
    count = 0;
    if (vec_is_nonzero(dest[0])) {
        do {
            count++;
        } while (count < 4 && vec_is_nonzero(dest[count]));
    }
    M2C_FIELD(actor, s32 *, 0x70) = count;
    M2C_FIELD(actor, s32 *, 0x74) = 0;
    M2C_FIELD(actor, s32 *, 0x78) = saved.words.w[9];
    return 1;
}
