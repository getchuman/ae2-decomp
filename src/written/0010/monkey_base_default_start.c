#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 w[16];
} Words;
typedef union {
    s128 v[4];
    Words b;
} Block;
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_sensor(s32);
void func_001E32A8(s32, s32);

s32 monkey_base_default_start(s32 self) {
    s32 state = 1;
    Block from;
    s32 kind;
    s128 *row;
    s32 task = monkey_task_owner(self);
    s32 data = func_001FEE58(self);
    s32 owner = monkey_sensor(task);
    from.b = *(Words *)func_001FEE58(self);
    M2C_FIELD(data, s32 *, 0x44) = state;
    kind = from.b.w[12];
    row = (s128 *) data;
    row[0] = from.v[0];
    row[1] = from.v[1];
    row[2] = from.v[2];
    if (kind == 3) {
        func_001E32A8(owner, 1);
        M2C_FIELD(data, s32 *, 0x40) = state;
    } else if (kind == 4) {
        M2C_FIELD(data, s32 *, 0x40) = 6;
    } else if (kind == 5) {
        M2C_FIELD(data, s32 *, 0x44) = 5;
        M2C_FIELD(data, s128 *, 0x30) = 0;
        M2C_FIELD(data, s32 *, 0x40) = 8;
    } else {
        M2C_FIELD(data, s32 *, 0x40) = 0;
    }
    return 1;
}
