#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* Matching devices: reload both stack keys per iteration and hold the
 * inner limit in a2. Keeping the lookup with its dispatcher also avoids
 * the assembler jump table bug described in matching-notes.md. */
void func_0020B778(s32 obj, s128 arg) {
    union { s128 v; s128 *p; } param;
    volatile s128 first, second;
    s128 *args;
    s32 count;
    s32 i;
    s16 j;
    register s32 limit __asm__("$6");
    s32 entry, item;
    param.v = arg;
    args = param.p;
    first = args[0];
    second = args[1];
    count = M2C_FIELD(obj, s32 *, 0x18);
    for (i = 0; i < count; i++) {
        entry = obj + 0x20 + i * 0x20;
        __asm__ volatile("" : : : "memory");
        if (vec_equal(first, M2C_FIELD(entry, s128 *, 0))) {
            item = obj + M2C_FIELD(entry, s16 *, 0x10) * 0x30 + 0x2020;
            limit = M2C_FIELD(entry, s16 *, 0x12);
            for (j = 0; j < limit; j++) {
                s128 key = M2C_FIELD(item, s128 *, 0);
                if (vec_equal(second, key)) {
                    M2C_FIELD(args, s32 *, 0x20) = item + 0x10;
                }
                __asm__ volatile("" : : : "memory");
                item += 0x30;
            }
        }
    }
}

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

typedef struct { s64 id; s32 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
H2 func_0024AFB8(H2, s32);
H2 func_0024A150(void);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_00221A20(s32, s32);
extern s32 D_003ED980[];
extern s32 D_00513220[];
extern s32 D_00535210[];
extern s32 D_00535230[];
s32 func_0024B670(s32, s128, s32, s128);
H2 func_00249DA0(s32, s32);
void func_0020B6C0(s32, s128);
s32 func_0020B720(s32, s128);
void func_0020AD68(s32, H2);
typedef struct { s32 n; s32 p[3]; VU e[1]; } Names;
typedef struct { VU v; s128 q; } Two;
void func_0020B360(s32);
void func_0020B4C0(s32);
void func_0020B4B8(s32);
void func_0020B528(s32);
void func_0020B038(s32);
void func_0024A048(s32);
s32 func_0020ADF8(s32,s32);

s32 func_0020B850(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    H2 h;
    switch (func_0024B140((s32) &a, (s32) D_003ED980, arg1, arg2, 13)) {
    case 2: {
        s32 n;
        h = func_0024AFB8(a, 0x11940);
        n = func_00249FA0((s32) &h, (s32) D_00535210, 0x3DA, (s32) D_00513220);
        func_00221A20(n, 0x11940);
        M2C_FIELD(n, H2 *, 0) = a;
        func_0020B360(n);
        break;
    }
    case 0:
        func_0020B4C0(func_0024B0B8((s32) &a));
        break;
    case 1:
        func_0020B4B8(func_0024B0B8((s32) &a));
        break;
    case 3:
        func_0020B528(func_0024B0B8((s32) &a));
        break;
    case 6:
        func_0020B6C0(func_0024B0B8((s32) &a), arg3);
        break;
    case 5:
        func_0020B778(func_0024B0B8((s32) &a), arg3);
        break;
    case 4:
        func_0020B720(func_0024B0B8((s32) &a), arg3);
        break;
    case 12:
        return M2C_FIELD(func_0024B0B8((s32) &a), s32 *, 0x11930);
    case 7:
        func_0020B038(func_0024B0B8((s32) &a));
        break;
    case 8: {
        s32 n = func_0024B0B8((s32) &a);
        s32 p;
        if (M2C_FIELD(n, E32 *, 0x11070) == 0) {
            /* Matching device: retain the single idle cycle before the flag reset. */
            __asm__ volatile("nop");
            M2C_FIELD(n, E32 *, 0x11070) = 0;
            h = func_00249DA0(0x40, (s32) D_00535230);
            M2C_FIELD(n, H2 *, 0x11080) = h;
            p = n + 0x11080;
            func_00249FA0(p, (s32) D_00535210, 0x410, (s32) D_00513220);
            func_0020AD68(func_00249FA0(p, (s32) D_00535210, 0x412, (s32) D_00513220), a);
        }
        break;
    }
    case 9: {
        s32 n = func_0024B0B8((s32) &a);
        s32 p;
        if (M2C_FIELD(n, E32 *, 0x11070) != 0) {
            p = n + 0x11080;
            func_00249F10(p);
            func_0024A048(p);
            h = func_0024A150();
            M2C_FIELD(n, H2 *, 0x11080) = h;
            M2C_FIELD(n, E32 *, 0x11070) = 0;
        }
        break;
    }
    case 10: {
        Names *l = (Names *) (func_0024B0B8((s32) &a) + 0x11090);
        s32 i;
        for (i = 0; i < l->n; i++) {
            if (vec_equal(l->e[i].v, arg3)) {
                return func_0024B670((s32) &a, arg1, arg2, arg3);
            }
        }
        l->e[l->n].v = arg3;
        l->n++;
        break;
    }
    case 11: {
        s32 n = func_0024B0B8((s32) &a);
        /* Matching devices: separate the first comparison from the scan,
         * keeping its stack copy and the handoff on a miss. */
        s32 idx;
        s32 i;
        register s32 count __asm__("$4");
        Two *start;
        VU v;
        if (M2C_FIELD(n, s32 *, 0x18) < 0) {
            return func_0024B670((s32) &a, arg1, arg2, arg3);
        } else {
            v.v = arg3;
            __asm__ volatile("" : : "m"(v) : "memory");
            idx = 0;
            count = M2C_FIELD(n, s32 *, 0x18);
            if (count > 0) {
                start = (Two *)(n+0x20);
                if (vec_equal(start->v.v,arg3)) goto found;
                {
                    Two *entry;
                    register s32 end __asm__("$7") = count;

                    register s128 name __asm__("$3");
                    entry = start;
                    name = arg3;
                    while (++idx, ++entry, idx < end) {
                        if (vec_equal(entry->v.v, name)) break;
                    }
                }
            }
found:
            for (i = 0; i < 4; i++) {
                if (((s32 *) (n + 0x11020))[i] != 0) {
                    func_0020ADF8(0, ((s32 *)(n + 0x11020))[i]);
                }
            }
        }
        break;
    }
    }
    return func_0024B670((s32) &a, arg1, arg2, arg3);
}
