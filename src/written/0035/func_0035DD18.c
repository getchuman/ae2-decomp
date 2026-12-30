#include "common.h"

typedef struct {
    u8 pad0[0x18];
    s32 kind;
    u8 pad1C[0x10];
    u8 *table;
    u8 pad30[0x10];
    s32 unk40;
    u8 pad44[0xAC];
} Entry; /* size 0xF0 */
extern Entry D_00601470[];

s32 func_0035DD18(s32 index) {
    if (D_00601470[index].kind != 2) {
        return 0;
    }
    return D_00601470[index].unk40;
}
