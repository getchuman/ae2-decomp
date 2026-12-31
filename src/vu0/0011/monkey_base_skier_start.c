#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 v; } __attribute__((packed)) Word;
extern s128 D_004E68A0[];
void skier_routes_load(void);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void monkey_set_flags(s32, s32);

s32 monkey_base_skier_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    Word in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    c = monkey_get_profile(owner);
    in = *(Word *) func_001FEE58(arg0);
    skier_routes_load();
    if (vec_equal(M2C_FIELD(c, s128 *, 0x20), D_004E68A0[0])) {
        monkey_set_flags(owner, 1);
    }
    M2C_FIELD(work, s32 *, 0x20) = *(s32 *) &in;
    M2C_FIELD(work, s32 *, 0x24) = 0;
    M2C_FIELD(work, s32 *, 0x28) = 0;
    return 1;
}
