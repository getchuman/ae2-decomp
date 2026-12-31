#include "common.h"
#include "game.h"

void func_001B3370(void);
void func_001B3490(s32);

void mode_result_parts_free(void) {
    func_001B3490(0);
    func_001B3490(1);
    if (D_003B20A0.unkCC == 0) {
        func_001B3370();
    }
}
