#include "common.h"

void heap_free(s32, s32);
void table_free(s32);
extern s32 D_0053479C;

void monkey_config_settings_free(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    if (temp_v0 != 0) {
        table_free(temp_v0);
    }
    heap_free(arg0, D_0053479C);
}
