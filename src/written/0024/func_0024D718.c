#include "common.h"
#include "version.h"

typedef struct {
    u8 pad0[BY_VERSION(0x8A5, 0x8A1)];
    s8 seen[63];
    s8 page, item, unk8E6;
} Save;
void func_0024D4A8(void);
s32 func_0024D4B0(s32, s32);
extern Save D_003E0660;

void func_0024D718(s32 page, s32 item) {
    func_0024D4A8();
    D_003E0660.seen[func_0024D4B0(page, item)] = 1;
    if (item >= 2) {
        D_003E0660.page = page;
        D_003E0660.item = item - 1;
    } else if (page == 0 && item == 1) {
        D_003E0660.item = item;
        D_003E0660.page = 0;
    } else {
        D_003E0660.page = page - 1;
        if (D_003E0660.page <= 0) {
            D_003E0660.page = 0;
            D_003E0660.item = 6;
        } else {
            D_003E0660.item = 6;
        }
    }
    D_003E0660.unk8E6 = 0;
}
