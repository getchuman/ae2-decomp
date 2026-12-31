#include "common.h"
#include "m2c_macros.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
s32 packet_wait_next(void);
#include "gs_packet.h"
extern s32 D_005FE7E0[];

void picture_upload(u32 arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4) {
  GsEntry *p = (GsEntry *) packet_open_direct(0);
  u64 n = ((u32) (arg1 * arg2)) >> 2;
  u64 bw = ((u32) (arg1 + 0x3F)) >> 6;
  u64 sz;
  u64 left;
  switch (arg0) {
    case 2:
      n >>= 1;
      break;

    case 0x13:
      n >>= 2;
      bw += bw & 1;
      break;

    case 0x14:
      n >>= 3;
      bw += bw & 1;
      break;

  }

  sz = n << 4;
  D_005FE7E0[9] += (s32) sz;
  p->l[0] = 0x1000000000008004LL;
  p->l[1] = 0xE;
  p++;
  p->l[0] = ((((u64) arg3) << 32) | (bw << 48)) | (((u64) arg0) << 56);
  p->l[1] = 0x50;
  p++;
  p->l[0] = (((u64) arg2) << 32) | ((u64) arg1);
  p->l[1] = 0x52;
  p++;
  p->l[0] = 0;
  p->l[1] = 0x51;
  p++;
  p->l[0] = 0;
  p->l[1] = 0x53;
  p++;
  packet_close((s32) p, 1);
  left = n;
  while (left != 0) {
    u64 k;
    s32 bytes;
    u64 c = (left > 0x4000) ? (0x4000) : (left);
    p = (GsEntry *) packet_open_direct(0x13);
    p->l[0] = c | 0x0800000000008000LL;
    p->l[1] = 0;
    left -= c;
    packet_close((s32) (p + 1), 1);
    p = (GsEntry *) packet_wait_next();
    k = (u16) c;
    bytes = (s32)(c * 16);
    p->w[1] = arg4;
    p->h[0] = k;
    p->b[0xB] = 0;
    p->b[0xF] = 0x50;
    p->h[6] = k;
    arg4 += (s32) bytes;
  }

}
