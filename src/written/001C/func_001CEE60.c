#include "common.h"
#include "m2c_macros.h"
#include "matrix_translate_split.h"

s32 func_001CE870(s32, s128, s128, s32, s32, f32);
void func_001CE9B0(s32, s32);
s32 func_002C3208(void);

/* Tentative layout from the 0x30 stride and ID comparison in the hit loop. */
typedef struct {
    s32 id;
    s8 unk4[0x2C];
} HitEntry;

typedef struct {
    s8 unk0[0x20];
    HitEntry entries[0x1FF];
    s8 pad[0x14];
    s32 count;
} HitList;

void func_001CEE60(HitList *list) {
    s32 hits[0x40];
    s128 size;
    s128 start;
    s128 end;
    s128 direction;
    s32 hitCount;
    s32 i;
    s32 j;
    void *actor = (void *) func_002C3208();

    start = vec_add(M2C_FIELD(actor, s128 *, 0x10), vec_only_y(10.0f));
    end = vec_add(vec_add(M2C_FIELD(actor, s128 *, 0x10), vec_only_y(15.0f)), vec_scale(M2C_FIELD(actor, s128 *, 0x20), 40.0f));
    direction = vec_normalize(vec_sub(end, start));
    hitCount = func_001CE870((s32)list, start, end, (s32)hits, 0x40, 5.0f);
    matrix_push();
    matrix_identity();
    matrix_translate(start);
    matrix_align(direction);
    matrix_rotate_x(1.5707963f);
    size = vec_set_low(10.0f, 40.0f, 10.0f, 1.0f);
    matrix_scale_vec(size);
    size = vec_only_y(0.5f);
    matrix_translate_split(size);
    matrix_pop();
    for (i = 0; i < list->count; i++) {
        for (j = 0; j < hitCount; j++) {
            if (list->entries[i].id == hits[j]) {
                func_001CE9B0((s32)list + i * 0x30, 0x80000080);
            }
        }
    }
}
