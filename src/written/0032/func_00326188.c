#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void packet_close(void *, int);
void *packet_open_direct(int);
u64 texture_tex0(int);
int texture_load(int);
void texture_send_direct(int);
extern struct {VecUnion scale, offset;} D_003DD250;
extern struct {VecUnion uv[4];} D_004DD8A0;
/* The entry count is inferred. Texture IDs through 107 occur in this menu. */
extern struct { int unused; struct {int handle, gap;} entries[128]; } D_004DAAA0;

#define TEX D_004DAAA0.entries[id].handle
#define FIXED(p) vec_to_fixed4(vec_add(vec_mul(p, D_003DD250.scale.v), D_003DD250.offset.v))

void func_00326188(int id, s128 rectangle, s128 color) {
    u64 texture;
    u64 *packet;
    s128 origin, high;
    VecUnion size;
    VecUnion *vertices;
    texture_load(TEX);
    texture_send_direct(TEX);
    texture = texture_tex0(TEX);
    packet = packet_open_direct(19);
    origin = vec_set(low_float(rectangle), 2.0f * low_float(prot3w(rectangle)), 0.0f, 0.0f);
    high = pcpyud_a0(rectangle);
    size.v = vec_set(low_float(high), 2.0f * low_float(prot3w(high)), 0.0f, 0.0f);
    packet[0] = 0x3000000000000001ULL;
    packet[1] = 0xEEE;
    packet += 2;
    packet[0] = 0;
    packet[1] = 0x3F;
    packet += 2;
    packet[0] = texture;
    packet[1] = 6;
    packet += 2;
    packet[1] = 0x47;
    packet[0] = 0x30000;
    packet += 2;
    packet[0] = 0x902A400000008001ULL;
    packet[1] = 0x525252521ULL;
    packet += 2;
    vertices = (VecUnion *)packet;
    vertices[0].v = color;
    vertices[1].v = D_004DD8A0.uv[0].v;
    vertices[2].v = FIXED(origin);
    vertices[3].v = D_004DD8A0.uv[1].v;
    vertices[4].v = FIXED(vec_add(origin, vec_set(size.f[0], 0.0f, 0.0f, 0.0f)));
    vertices[5].v = D_004DD8A0.uv[2].v;
    vertices[6].v = FIXED(vec_add(origin, vec_set(0.0f, size.f[1], 0.0f, 0.0f)));
    vertices[7].v = D_004DD8A0.uv[3].v;
    vertices[8].v = FIXED(vec_add(origin, vec_set(size.f[0], size.f[1], 0.0f, 0.0f)));
    packet_close(vertices + 9, 1);
}
