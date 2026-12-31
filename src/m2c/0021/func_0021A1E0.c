#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void mem_card_menu_send_close(void);

void func_0021A1E0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
        mem_card_menu_send_close();
    }
}
