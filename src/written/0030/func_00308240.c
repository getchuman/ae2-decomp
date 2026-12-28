#include "common.h"
#include "m2c_macros.h"

typedef struct { u8 reserved[0x10]; int amount; u8 trailing[0xC]; } Entry;

f32 func_00308240(void *object, int index) {
    Entry *table = M2C_FIELD(object, Entry **, 0xA60);
    int amount = table[index].amount;
    int count = M2C_FIELD(object, int *, 0xA70);
    int total = 0;
    int i;
    Entry *cursor = table;
    for (i = 0; i < count; i++)
        total += (cursor++)->amount;
    if (!total)
        return 0.0f;
    return 100.0f * amount / total;
}
