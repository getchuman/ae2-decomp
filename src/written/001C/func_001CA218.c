#include "common.h"

extern struct {
    u8 pad[0x28];
    s32 active;
    s32 type;
    u8 pad30[0x1C];
    f32 value;
} D_003ED470;

void func_001CA328(f32);
void func_001CA420(s32);
void func_001CA638(s32);
void func_001CA8C0(s32);

void func_001CA218(void) {
    if (D_003ED470.active) {
        /* Keep the dispatch in a separate block for delay slots. */
        do {
            switch (D_003ED470.type) {
            case 0:
            case 1:
            case 2:
            case 3:
                func_001CA328(D_003ED470.value);
                break;
            case 7:
            case 8:
                func_001CA420(D_003ED470.type);
                break;
            case 11:
            case 12:
                func_001CA8C0(D_003ED470.type);
                break;
            case 13:
            case 14:
                func_001CA638(D_003ED470.type);
                break;
            }
        } while (0);
    }
}
