#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 id;
    f32 distance;
    s32 type;
    u8 pad[20];
    s128 pos;
} Target;

Target *func_001E2F50(void *self)
{
    Target *entry;

    if (M2C_FIELD(self, s32 *, 0x168) == 7)
        return NULL;
    entry = M2C_FIELD(self, Target **, 0x110);
    if (entry->type >= 5 && entry->distance < M2C_FIELD(M2C_FIELD(self, void **, 0), f32 *, 0x158))
        return entry;
    return NULL;
}
