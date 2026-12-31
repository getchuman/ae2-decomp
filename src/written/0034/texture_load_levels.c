#include "texture_slot.h"

typedef union {
    s128 q;
    struct { s32 x, y, z; f32 w; } v;
} Offset;

void func_0034D408(s128);
void gs_memory_set_age(s32, s32, s32);
void func_0034C458(s32, s32, s32);
void texture_upload_all(s32);
void texture_upload_levels(s32, s32, s32);
u64 *packet_open_direct(s32);
void packet_close(s32, s32);

s32 texture_load_levels(s32 id, s32 a, s32 b)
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
            gs_memory_set_age(tex->block, (tex->size + tex->palette + 31U) >> 5, 1);
        else
            func_0034C458(tex->block, (tex->size + tex->palette + 31U) >> 5, 64);
        return 0;
    }
    switch (tex->type) {
    case 1:
        texture_upload_all(id);
        break;
    case 2:
        texture_upload_levels(id, a, b);
        break;
    }
    packet = packet_open_direct(0x13);
    packet[0] = 0x1000000000008001ULL;
    packet[1] = 14;
    packet += 2;
    packet[0] = 0;
    packet[1] = 0x3F;
    packet_close((s32)(packet + 2), 1);
    return 1;
}
