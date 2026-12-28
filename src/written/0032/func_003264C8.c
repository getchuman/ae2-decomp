#include "common.h"

void *func_001C8570(void);
void func_001C8658(void *, int);
void func_001C87C8(void *, int);
u64 func_0034BEB8(int);
int func_0034D208(int);
void func_0034D6E8(int);

/* The texture table size is inferred. */
extern struct { int unused; struct {int handle, gap;} entries[128]; } D_004DAAA0;
typedef struct { int x, y, w, h; } Rect;
typedef union { u64 packed; int words[2]; } Unit;
#define TEX D_004DAAA0.entries[id].handle
#define UV(x, y) ((u64)((x) * 16) | ((u64)((y) * 16) << 16))
#define XYZ(x, y) ((u64)(x) | ((u64)(y) << 16) | 0xFFFFFFFE00000000ULL)

void func_003264C8(int id, Rect *src, Rect *dst, u64 color) {
    u64 texture;
    Unit *packet;
    func_0034D208(TEX);
    func_0034D6E8(TEX);
    texture = func_0034BEB8(TEX);
    dst->h *= 2;
    dst->y = dst->y * 2 - 0x7200;
    packet = func_001C8570();
    func_001C87C8(packet - 2, 19);

    packet[0].packed = 0x3000000000000001ULL;
    packet[1].packed = 0xEEE;
    packet += 2;
    packet[0].packed = 0;
    packet[1].packed = 0x3F;
    packet += 2;
    packet[0].packed = texture;
    packet[1].packed = 6;
    packet += 2;
    packet[1].packed = 0x47;
    packet[0].packed = 0x30000;
    packet += 2;
    packet[0].packed = 0xA400000000000001ULL;
    packet[1].packed = 0x5353535310ULL;
    packet += 2;
    packet[0].packed = 0x154;
    packet[1].packed = color;
    packet += 2;
    packet[0].packed = UV(src->x, src->y);
    packet[1].packed = XYZ(dst->x, dst->y);
    packet += 2;
    packet[0].packed = UV(src->x + src->w, src->y);
    packet[1].packed = XYZ(dst->x + dst->w, dst->y);
    packet += 2;
    packet[0].packed = UV(src->x, src->y + src->h);
    packet[1].packed = XYZ(dst->x, dst->y + dst->h);
    packet += 2;
    packet[0].packed = UV(src->x + src->w, src->y + src->h);
    packet[1].packed = XYZ(dst->x + dst->w, dst->y + dst->h);
    packet += 2;
    packet[0].packed = 0x8000;
    packet[1].packed = 0;
    func_001C8658(packet + 2, 1);
}
