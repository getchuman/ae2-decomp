#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "futsaru_records.h"

void func_002F9C08(s32, s32);
void func_002F9EA0(s32, s32, void *);
void func_003350C0(void *);
s32 motion_find(s128);
s32 model_find(s128);
void model_queue_add(void *);
extern M2C_UNK D_004D6930[];
extern M2C_UNK D_00521DC0[];
extern void *D_00535A80;

typedef struct {
    s32 mtx[16];
    s32 resource;
    s32 effect;
    f32 size;
    s32 flags;
    u8 unk50[0x30];
    s32 a;
    s32 b;
    s32 c;
    s32 count;
    VecUnion points[9];
    u8 unk120[0x20];
} Draw;

void func_002F50B8(void *arg0) {
    Draw sp __attribute__((aligned(16)));
    s32 i;
    s32 j;
    s32 count;
    s32 resource;
    void *src;
    void *entry;

    if (M2C_FIELD(D_00535A80, s32 *, 0xA0) != 0 && M2C_FIELD(D_00535A80, s32 *, 0xA0) != 2) {
        src = D_00535A80 + AFTER_RECORDS(0x2AA20);
        for (i = 0; i < 5; i++, src += 0x130) {
            entry = arg0 + 0x1AC0 + i * 0x50;
            count = 0;
            sp.a = 0;
            sp.b = 0;
            sp.c = 0;
            sp.count = 0;
            for (j = 0; j < 9; j++) {
                s128 vec = M2C_FIELD(src, s128 *, 0x40 + j * 0x10);

                if (vec_is_nonzero(vec)) {
                    sp.points[count].v = vec;
                    count++;
                }
            }
            sp.count = count;
            mat_copy((void *) &sp, entry - 0x40);
            sp.effect = model_find(M2C_FIELD((void *)D_00521DC0, s128 *, 0));
            resource = motion_find(M2C_FIELD((void *)D_004D6930 + M2C_FIELD(entry, s32 *, 8) * 0x10, s128 *, 0));
            sp.size = M2C_FIELD(entry, f32 *, 0);
            sp.flags = 0xB07;
            sp.resource = resource;
            model_queue_add(&sp);
            func_003350C0(arg0 + 0x1A80 + i * 0x50);
            if (M2C_FIELD(D_00535A80, s32 *, 0xA0) == 1 || M2C_FIELD(D_00535A80, s32 *, 0xA0) == 3) {
                func_002F9C08(1, i);
                func_002F9EA0(1, i, &sp);
            }
        }
    }
}
