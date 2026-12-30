#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 unk0[16];
    s32 object;
    s32 unk44[31];
} Member;
typedef struct {
    Member members[5];
    s32 count;
} Group;
s128 func_00207D60(s32) __attribute__((pure));
void func_001C2AE8(Member *, f32);
extern Group *D_005364B8;

void func_001C4678(void) {
    s128 pos[5];
    s32 i, j;

    for (i = 0; i < D_005364B8->count; i++) {
        pos[i] = func_00207D60(D_005364B8->members[i].object);
    }
    for (i = 0; i < D_005364B8->count; i++) {
        for (j = i + 1; j < D_005364B8->count; j++) {
            s128 way = vec_sub(pos[i], pos[j]);

            if (!(vec_x(vec_length(way)) > 6.0f)) {
                f32 x = low_float(way);

                func_001C2AE8(&D_005364B8->members[i], -x);
                func_001C2AE8(&D_005364B8->members[j], x);
            }
        }
    }
}
