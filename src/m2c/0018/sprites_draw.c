#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
#define Fhu(p, o) (*(u16 *) ((p) + (o)))
void sprite_list_add_quad(s128 *, s32);
void sprite_delete(s32);
void func_0018A4E0(s32);
void func_0018A628(s32);
void func_0018A790(s32);
void sprite_make_quad(s32, s128 *);
s32 camera_is_free(void);
s32 func_002A32A8(void);
extern s32 D_005344F0;
extern s8 D_005344F4;

void sprites_draw(void) {
    s32 item, i;
    s128 buffer[5];
    s128 *m = buffer;

    if (D_005344F4 == 0) {
        item = D_005344F0;
        for (i = 0; i < BY_VERSION(0x2C0, 0x200); i++) {
            if (M2C_FIELD(item, s32 *, 0) != 0 && M2C_FIELD(item, s32 *, 4) != 0) {
                switch (M2C_FIELD(item, s16 *, 0xE)) {
                case 0:
                    sprite_make_quad(item, m);
                    sprite_list_add_quad(m, Fhu(item, 8));
                    break;
                case 2:
                    func_0018A4E0(item);
                    func_0018A790(item);
                    if (func_002A32A8() == 0 || camera_is_free() == 0) {
                        func_0018A628(item);
                    }
                    break;
                }
            }
            item += 0x90;
        }
    }
    item = D_005344F0;
    for (i = 0; i < BY_VERSION(0x2C0, 0x200); i++) {
        if (M2C_FIELD(item, s32 *, 0) != 0 && M2C_FIELD(item, s32 *, 4) != 0 && M2C_FIELD(item, s32 *, 4) >= 0) {
            if (--M2C_FIELD(item, s32 *, 4) <= 0) {
                sprite_delete(item);
            }
        }
        item += 0x90;
    }
}
