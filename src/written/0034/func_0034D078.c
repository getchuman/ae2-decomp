#include "texture_slot.h"

typedef union {
    s128 q;
    struct { s32 x, y, z; f32 w; } v;
} Offset;

void func_0034D408(s128);
void func_0034C490(s32, s32, s32);
void func_0034C458(s32, s32, s32);
void func_0034CB60(s32);
void func_0034CCF8(s32, s32, s32);
u64 *func_001C87E8(s32);
void func_001C8658(s32, s32);

s32 func_0034D078(s32 id, s32 a, s32 b)
{
    Texture *tex = &D_005E7FB0[id];
    Offset offset;
    u64 *packet;

    if (tex->useOffset) {
        offset.v.x = tex->x;
        offset.v.y = tex->y;
    } else {
        offset.v.x = 0;
        offset.v.y = 0;
    }
    offset.v.z = 4096;
    offset.v.w = 1.0f;
    func_0034D408(offset.q);
    tex->age++;
    if (tex->state >= 2) {
        if (tex->age >= tex->limit)
            func_0034C490(tex->block, (tex->size + tex->palette + 31U) >> 5, 1);
        else
            func_0034C458(tex->block, (tex->size + tex->palette + 31U) >> 5, 64);
        return 0;
    }
    switch (tex->type) {
    case 1:
        func_0034CB60(id);
        break;
    case 2:
        func_0034CCF8(id, a, b);
        break;
    }
    packet = func_001C87E8(0x13);
    packet[0] = 0x1000000000008001ULL;
    packet[1] = 14;
    packet += 2;
    packet[0] = 0;
    packet[1] = 0x3F;
    func_001C8658((s32)(packet + 2), 1);
    return 1;
}
