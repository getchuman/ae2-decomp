#include "common.h"
#include "m2c_macros.h"

void func_00192068(s32);
s32 packet_open_direct(s32);
void *func_001CCBB8(void *, f32);
void *func_001CCB48(void *, s32);
void packet_close(s32, s32);
#include "gs_packet.h"
extern s32 D_003ED470[];

void func_001CCEE0(void) {
    f32 f = (f32) D_003ED470[14] / (f32) (D_003ED470[12] - 4);
    GsEntry *p, *q;
    if (D_003ED470[11] == 6) func_00192068(2);
    p = (GsEntry *) packet_open_direct(0x13);
    q = p + 1;
    q->l[0] = 0;
    q->l[1] = 0x47;
    q = p + 2;
    if (D_003ED470[11] == 6) {
        q->l[0] = 0x6A;
        q->l[1] = 0x42;
    } else {
        q->l[0] = 0x44;
        q->l[1] = 0x42;
    }
    q = p + 3;
    if (D_003ED470[11] == 5) {
        q = func_001CCBB8(q, 1.0f - f);
    } else if (D_003ED470[11] == 4) {
        q = func_001CCBB8(q, f);
    } else {
        q = func_001CCBB8(func_001CCB48(q, 0), f);
    }
    p->l[0] = (q - p - 1) | 0x1000000000008000LL;
    p->l[1] = 0xE;
    packet_close((s32) q, 1);
}
