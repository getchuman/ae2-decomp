/* Adapted from ae3-decomp's printfloat for the earlier kprintf API. */
#include "common.h"

extern const char D_0052C610[], D_0052C618[], D_0052C620[];
extern void (*D_004E4CA8)(int);
s64 ftoi(u64);
u64 func_003A6CD8(double);
void kprintf(const char *, ...);

void printfloat(double x)
{
    int e = 0;
    s64 i;

    if (x < 0.0) {
        x = 0.0 - x;
        D_004E4CA8('-');
    }
    if (x < 0.1) {
        while (x < 0.1) {
            e--;
            x = x * 10.0;
        }
    } else if (x >= 1.0) {
        while (x >= 1.0) {
            e++;
            x = x / 10.0;
        }
    }
    i = ftoi(func_003A6CD8(x * 1000000.0));
    kprintf(D_0052C610, i);
    if (e >= 0)
        kprintf(D_0052C618, e);
    else
        kprintf(D_0052C620, e);
}
