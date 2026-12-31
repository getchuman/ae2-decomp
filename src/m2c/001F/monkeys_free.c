#include "common.h"

void monkey_config_settings_free(s32);
void monkey_settings_free(s32);
void heap_free(s32, s32);
void func_001DF818(void);
void func_001E26A0(void);
extern s32 D_0053479C;
extern s32 D_005365B0;
extern s32 D_005365B4;
extern s32 D_005365B8;
extern s32 D_005365C0;

void monkeys_free(void) {
    func_001DF818();
    func_001E26A0();
    heap_free(D_005365C0, D_0053479C);
    heap_free(D_005365B8, D_0053479C);
    monkey_config_settings_free(D_005365B0);
    monkey_settings_free(D_005365B4);
}
