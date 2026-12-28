#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001B9CA8(s32, s32);
void func_001BA000(s32, s32, s32, s32);

extern s32 D_00536460;
extern M2C_UNK D_00548700[];

void func_001B97B8(void) {
    s32 one;
    s8 *entry;
    s8 *object;
    s128 scale;
    s32 i;
    s8 type;

    i = 0;
    object = (void *)D_00548700;
    if (D_00536460 > 0) {
        entry = (void *)D_00548700;
        one = 0x3F800000; /* 1.0f */
        do {
            if (M2C_FIELD(entry, s8 *, 1) != 0) {
                type = M2C_FIELD(entry, s8 *, 0);
                switch (type) {
                case 2:
                    scale = ppacw(one, M2C_FIELD(entry, f32 *, 0x2C));
                    mat_scale((void *)0x70003210, (s8 *)entry + 0x40, ppacwn(scale, scale));
                    func_001BA000(0x70003210, M2C_FIELD(entry, s32 *, 0x10), (s32) M2C_FIELD(entry, s16 *, 2), 1);
                    break;
                case 1:
                case 3:
                    func_001B9CA8((s32) object, 1);
                    break;
                }
            }
            i += 1;
            entry += 0x80;
            object += 0x80;
        } while (i < D_00536460);
    }
}
