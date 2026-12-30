#include "common.h"

typedef struct {
    u8 pad0[0x344];
    s32 handle;
    u8 pad348[8];
} Bank; /* size 0x350 */
s32 func_001B6D50(void);
void func_001B70E8(void);
void func_001B7100(void);
s32 func_001B7588(Bank *);
s32 func_0037D438(s32, s32, s32);
extern Bank D_003EA600[];

s32 func_001B78F0(s32 id) {
    s32 bank, group, sound, result;

    if (id < 0) {
        return -1;
    }
    if (func_001B6D50()) {
        return -1;
    }
    bank = id / 2048;
    group = id % 2048 / 16;
    sound = id % 16;
    if (func_001B7588(&D_003EA600[bank]) == 0) {
        return -1;
    }
    func_001B70E8();
    result = func_0037D438(D_003EA600[bank].handle, group, sound);
    func_001B7100();
    return result;
}
