#include "common.h"

typedef struct {
    u8 pad0[0x46];
    s16 unk46;
    u8 pad48[0x18];
    struct {
        s32 unk0;
        u16 unk4, unk6;
    } size;
    u8 pad68[0x28];
} Item; /* size 0x90 */
void gs_memory_lock(s32, u32, u16);
extern Item D_005E7FB0[];

void gs_memory_lock_texture(s32 i, u16 kind) {
    gs_memory_lock(D_005E7FB0[i].unk46, (u32)(D_005E7FB0[i].size.unk4 + D_005E7FB0[i].size.unk6 + 0x1F) >> 5, kind);
}
