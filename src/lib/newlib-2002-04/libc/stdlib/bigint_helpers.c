#include "common.h"

typedef struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    u32 _x[1];
} _Bigint;

double _b2d(_Bigint *, int *);

int _hi0bits(u32 x)
{
    int n = 0;
    if (!(x & 0xffff0000)) {
        n = 16;
        x <<= 16;
    }
    if (!(x & 0xff000000)) {
        n += 8;
        x <<= 8;
    }
    if (!(x & 0xf0000000)) {
        n += 4;
        x <<= 4;
    }
    if (!(x & 0xc0000000)) {
        n += 2;
        x <<= 2;
    }
    if (!(x & 0x80000000)) {
        ++n;
        if (!(x & 0x40000000))
            return 32;
    }
    return n;
}

typedef union {
    double d;
    u32 i[2];
} DoubleBits;

double _ratio(_Bigint *a, _Bigint *b)
{
    DoubleBits x, y;
    int ax, bx, diff;
    x.d = _b2d(a, &ax);
    y.d = _b2d(b, &bx);
    diff = ax - bx + 32 * (a->_wds - b->_wds);
    if (diff > 0)
        x.i[1] += (u32)diff << 20;
    else
        y.i[1] -= (u32)diff << 20;
    return x.d / y.d;
}
