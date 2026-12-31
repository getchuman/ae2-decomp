#include "common.h"
#include "m2c_macros.h"

void func_00221310(s32);
void mem_card_save_send_close(void);
void debug_printf(s32, ...);
void *pad_data(s32);
extern M2C_UNK D_00516658[];

void mem_card_save_update(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    switch (temp_s0) {
    case 1:
        debug_printf((s32) (void *)D_00516658);
        func_00221310(arg0);
        if (M2C_FIELD(pad_data(0), s32 *, 0x34) == temp_s0) {
            mem_card_save_send_close();
            return;
        }
        return;
    case 0:
        break;
    }
}
