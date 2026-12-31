#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

/* The names are guesses. */
typedef struct { s128 name; s16 first, count; s32 unk14[3]; } Group;
typedef struct { s128 name; s32 unk10[8]; } Item;
typedef struct { s32 unk0[6], count; s32 unk1C; Group groups[0x100]; Item items[1]; } Items;
typedef struct { VecUnion group, item; s32 result; } Query;

void func_0020B778(s32 obj, s128 arg) {
    union {
        s128 v;
        Query *p;
    } param;
    VecUnion group, name;
    Query *query;
    s32 i, count;

    param.v = arg;
    query = param.p;
    count = ((Items *) obj)->count;
    group.v = query->group.v;
    name.v = query->item.v;

    for (i = 0; i < count; i++) {
        Group *group_i = &((Items *) obj)->groups[i];

        if (vec_equal(group.v, group_i->name)) {
            Item *item = &((Items *) obj)->items[group_i->first];
            s16 j;

            for (j = 0; j < group_i->count; j++) {
                s128 key = item->name;

                if (vec_equal(name.v, key)) {
                    query->result = (s32) item->unk10;
                }
                item++;
            }
        }
    }
}
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
Handle func_0024AFB8(Handle, s32);
Handle func_0024A150(void);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_00221A20(s32, s32);
extern s32 D_003ED980[];
extern s32 D_00513220[];
extern s32 D_00535210[];
extern s32 D_00535230[];
s32 func_0024B670(s32, s128, s32, s128);
Handle func_00249DA0(s32, s32);
void func_0020B6C0(s32, s128);
s32 func_0020B720(s32, s128);
void func_0020AD68(s32, Handle);
typedef struct { s32 n; s32 p[3]; VecUnion e[1]; } Names;
void func_0020B360(s32);
void func_0020B4C0(s32);
void func_0020B4B8(s32);
void func_0020B528(s32);
void func_0020B038(s32);
void func_0024A048(Handle);
s32 func_0020ADF8(s32,s32);

s32 func_0020B850(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    Handle h;

    switch (func_0024B140((s32) &a, (s32) D_003ED980, arg1, arg2, 13)) {
    case 2: {
            s32 n;
            h = func_0024AFB8(a, 0x11940);
            n = func_00249FA0((s32) &h, (s32) D_00535210, 0x3DA, (s32) D_00513220);
            func_00221A20(n, 0x11940);
            M2C_FIELD(n, Handle *, 0) = a;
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
                /* Matching device: one idle instruction stands here. An unused vec_set (mmi.h) would leave exactly this. */
                __asm__ volatile("nop");
                M2C_FIELD(n, E32 *, 0x11070) = 0;
                h = func_00249DA0(0x40, (s32) D_00535230);
                M2C_FIELD(n, Handle *, 0x11080) = h;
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
                func_0024A048(*(Handle *) p);
                h = func_0024A150();
                M2C_FIELD(n, Handle *, 0x11080) = h;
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
        s32 i, found;
        VecUnion name;

        if (((Items *) n)->count < 0) {
            return func_0024B670((s32) &a, arg1, arg2, arg3);
        } else {
            name.v = arg3;
            for (found = 0; found < ((Items *) n)->count && !vec_equal(((Group *) (n + 0x20))[found].name, name.v); found++) {
            }
            for (i = 0; i < 4; i++) {
                if (((s32 *) (n + 0x11020))[i] != 0) {
                    func_0020ADF8(0, ((s32 *) (n + 0x11020))[i]);
                }
            }
        }
            break;
        }
    }
    return func_0024B670((s32) &a, arg1, arg2, arg3);
}
