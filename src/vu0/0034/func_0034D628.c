#include "common.h"
#include "gs_packet.h"

GsEntry *func_001C8570(void);
void func_001C8658(GsEntry *, s32);
typedef struct {
    u64 tex0, tex1;
} Texture;
extern Texture D_004DEA90[];

void func_0034D628(s32 i) {
    GsEntry *packet = func_001C8570();

    packet[-1].h[0] = 4;
    packet[-1].b[3] = 0x10;
    packet[-1].b[15] = 0x6C;
    packet[-1].b[14] = 3;
    packet[-1].h[6] = -0x8000;
    packet[-1].b[11] = 0;
    packet[0].l[0] = 0x1000000000008002LL;
    packet[0].l[1] = 0xE;
    packet[1].l[0] = D_004DEA90[i].tex0;
    packet[1].l[1] = 0x42;
    packet[2].l[0] = D_004DEA90[i].tex1;
    packet[2].l[1] = 0x47;
    packet += 3;
    *(s128 *) packet = 0;
    packet[0].b[11] = 0x14;
    packet[0].h[4] = 2;
    func_001C8658(packet + 1, 1);
}
