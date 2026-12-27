#include "common.h"

typedef struct {
    u8 pad[12];
    u16 width, height;
    u8 rest[128];
} TextureEntry;
extern TextureEntry D_005E7FF0[];

/* Only the first two lanes of the result are defined. */
s128 func_0034C170(s32 id)
{
    volatile TextureEntry *entry = D_005E7FF0 + id;
    union { s128 packed; s32 lanes[4]; } size;
    size.lanes[1] = entry->height;
    size.lanes[0] = entry->width;
    return size.packed;
}
