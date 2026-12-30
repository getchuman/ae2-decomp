#include "script_stack.h"

typedef struct {
    s128 name;
    s32 index, b, a, flags;
} Record;

extern s32 D_0053479C;
extern char D_00534FE8[];
extern Record *D_0053655C;
extern s32 D_00536560;
void *func_001A3868(s32, char *, s32);
s32 func_00202290(s32, s128);

Record *func_001DDD70(s32 a, s32 b, s128 name)
{
    Record *record;

    if (!D_00536560)
        D_0053655C = func_001A3868(256, D_00534FE8, D_0053479C);
    record = &D_0053655C[D_00536560];
    record->name = name;
    record->index = func_00202290((s32) D_003B20A0.unkA8[0], name);
    record->b = b;
    record->a = a;
    record->flags = 0;
    D_00536560++;
    return record;
}
