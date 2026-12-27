#include "common.h"
#include "m2c_macros.h"

/* Matching device: keep the packed minimum in v0 and reuse the input for the scalar result. */
static inline s32 limit_bar(s32 a, s32 b) {
    s32 r;
    register s128 wide __asm__("$2");

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=r"(r), "=&r"(wide) : "0"(a), "r"(b));
    return r;
}

typedef struct { s32 w[2]; } __attribute__((packed)) Words2;
extern s32 D_003ED4C0[];

/* The retail function builds this text on the stack and returns without displaying it. */
void func_001E0030(s32 arg0)
{
  u8 buf[0x100];
  u8 *p = buf;
  s32 i;
  s32 j;
  s32 n;
  for (i = 0; i < 10; i++)
  {
    s32 q = (((u32) i) * 0x24) + (arg0 + 0x28);
    s32 a = M2C_FIELD(q, s32 *, 0x18);
    s32 b;
    s32 c;
    if (a > 0)
    {
      b = M2C_FIELD(q, s32 *, 0x1C);
      *((Words2 *) p) = *((Words2 *) D_003ED4C0[i]);
      p += 8;
      if (b > 0)
      {
        n = limit_bar((s32) ((b * 10.0f) / M2C_FIELD(q, s32 *, 8)), 10);
        c = '-';
      }
      else
      {
        n = limit_bar((s32) ((10.0f * a) / ((s32) M2C_FIELD(q, s32 *, 4))), 10);
        c = '*';
      }
      for (j = 0; j <= n; j++)
      {
        *(p++) = c;
      }

      *(p++) = '\n';
    }
  }

  *p = 0;
}
