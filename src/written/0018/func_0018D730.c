#include "common.h"

/* The names are guesses. */
typedef struct {
    s128 name;
    s32 active;         /* 0x10 */
    s32 used;           /* 0x14 */
    s32 unk18[2];
} Item;

s32 func_0019F030(s32);
void func_0019F088(s32);
void func_001A2260(void *);

extern Item D_003B6790[];
extern u8 D_004F8480[];

/* Goes through the list of items. Whatever it did with those not in use and those in use is switched off in this build; a
   nop is left of each. */
void func_0018D730(void) {
    Item *item = D_003B6790;
    s32 file = func_0019F030(0);

    while (item->active) {
        if (!item->used) {
            __asm__ volatile(".set noreorder\n\tnop\n\t.set reorder");
        } else {
            __asm__ volatile(".set noreorder\n\tnop\n\t.set reorder");
        }
        item++;
    }
    func_001A2260(D_004F8480);
    func_0019F088(file);
}
