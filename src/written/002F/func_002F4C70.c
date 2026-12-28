#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9178(void *, f32);
void func_002F4E68(s32, s32, s32, s32);
void func_002F9B88(s32, s32);

extern void *D_00535A80;

void func_002F4C70(s32 item) {
    s128 position;
    f32 height = 0.0f;
    s32 i;
    u8 *out = (u8 *)item + 0x1AB0;

    for (i = 0; i < 5; i++) {
        s32 mode;
        f32 x = -30.0f;

        position = vec_set(x, 0x1.999998p-4f, 40.0f - height, 1.0f);
        mat_translation((void *)0x70003210, &position);
        func_001C9178((void *)0x70003250, 1.5707963f);
        mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
        mat_copy(out - 0x30, (void *)0x70003210);
        height += 20.0f;
        func_002F4E68(item, i, 0, 0);
        mode = M2C_FIELD(D_00535A80, s32 *, 0xA0);
        if (mode == 1 || mode == 3) {
            func_002F9B88(1, i);
        }
        out += 0x50;
    }
}
