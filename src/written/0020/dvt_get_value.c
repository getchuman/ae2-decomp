#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"

/* The names are guesses. */
typedef struct { s128 name; s16 first, count; s32 unk14[3]; } Group;
typedef struct { s128 name; s32 unk10[8]; } Item;
typedef struct { s32 unk0[6], count; s32 unk1C; Group groups[0x100]; Item items[1]; } Items;
typedef struct { VecUnion group, item; s32 result; } Query;

void dvt_get_value(s32 obj, s128 arg) {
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

s32 win_memory_checked(s32, s32, s32, s32);
s32 window_exists(s32);
Handle WinAllocLocalMem(Handle, s32);
Handle window_none(void);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void memory_clear(s32, s32);
extern s32 D_003ED980[];
extern s32 D_00513220[];
extern s32 D_00535210[];
extern s32 D_00535230[];
s32 WinProcDef(s32, s128, s32, s128);
Handle func_00249DA0(s32, s32);
void dvt_dlg_act_kill(s32, s128);
s32 dvt_read_value(s32, s128);
void dvt_open_class_lst(s32, Handle);
typedef struct { s32 n; s32 p[3]; VecUnion e[1]; } Names;
void dvt_create(s32);
void dvt_update(s32);
void dvt_destroy(s32);
void CDvt_OnOpen(s32);
void dvt_save_2db(s32);
void func_0024A048(Handle);
s32 dvt_set_select_class(s32,s32);

s32 WinProcDvt(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    Handle h;

    switch (win_message_id((s32) &a, (s32) D_003ED980, arg1, arg2, BY_VERSION(13, 12))) {
    case 2: {
            s32 n;
            h = WinAllocLocalMem(a, BY_VERSION(0x11940, 0x11930));
            n = win_memory_checked((s32) &h, (s32) D_00535210, BY_VERSION(0x3DA, 0x3C4), (s32) D_00513220);
            memory_clear(n, BY_VERSION(0x11940, 0x11930));
            M2C_FIELD(n, Handle *, 0) = a;
            dvt_create(n);
            break;
        }
    case 0:
        dvt_update(WinGetLocalMem((s32) &a));
        break;
    case 1:
        dvt_destroy(WinGetLocalMem((s32) &a));
        break;
    case 3:
        CDvt_OnOpen(WinGetLocalMem((s32) &a));
        break;
    case 6:
        dvt_dlg_act_kill(WinGetLocalMem((s32) &a), arg3);
        break;
    case 5:
        dvt_get_value(WinGetLocalMem((s32) &a), arg3);
        break;
    case 4:
        dvt_read_value(WinGetLocalMem((s32) &a), arg3);
        break;
#ifndef VERSION_SCPS_15025
    case 12:
        return M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x11930);
#endif
    case 7:
        dvt_save_2db(WinGetLocalMem((s32) &a));
        break;
    case 8: {
            s32 n = WinGetLocalMem((s32) &a);
            s32 p;
            if (M2C_FIELD(n, E32 *, 0x11070) == 0) {
                /* Matching device: one idle instruction stands here. An unused vec_set (mmi.h) would leave exactly this. */
                __asm__ volatile("nop");
                M2C_FIELD(n, E32 *, 0x11070) = 0;
                h = func_00249DA0(BY_VERSION(0x40, 0x30), (s32) D_00535230);
                M2C_FIELD(n, Handle *, 0x11080) = h;
                p = n + 0x11080;
                win_memory_checked(p, (s32) D_00535210, BY_VERSION(0x410, 0x3F5), (s32) D_00513220);
                dvt_open_class_lst(win_memory_checked(p, (s32) D_00535210, BY_VERSION(0x412, 0x3F7), (s32) D_00513220), a);
            }
            break;
        }
    case 9: {
            s32 n = WinGetLocalMem((s32) &a);
            s32 p;
            if (M2C_FIELD(n, E32 *, 0x11070) != 0) {
                p = n + 0x11080;
                window_exists(p);
                func_0024A048(*(Handle *) p);
                h = window_none();
                M2C_FIELD(n, Handle *, 0x11080) = h;
                M2C_FIELD(n, E32 *, 0x11070) = 0;
            }
            break;
        }
    case 10: {
            Names *l = (Names *) (WinGetLocalMem((s32) &a) + 0x11090);
            s32 i;
            for (i = 0; i < l->n; i++) {
                if (vec_equal(l->e[i].v, arg3)) {
                    return WinProcDef((s32) &a, arg1, arg2, arg3);
                }
            }
            l->e[l->n].v = arg3;
            l->n++;
            break;
        }
    case 11: {
        s32 n = WinGetLocalMem((s32) &a);
        s32 i, found;
        VecUnion name;

#ifndef VERSION_SCPS_15025
        if (((Items *) n)->count < 0) {
            return WinProcDef((s32) &a, arg1, arg2, arg3);
        } else {
#else
        {
#endif
            name.v = arg3;
            for (found = 0; found < ((Items *) n)->count && !vec_equal(((Group *) (n + 0x20))[found].name, name.v); found++) {
            }
            for (i = 0; i < 4; i++) {
                if (((s32 *) (n + 0x11020))[i] != 0) {
                    dvt_set_select_class(0, ((s32 *) (n + 0x11020))[i]);
                }
            }
        }
            break;
        }
    }
    return WinProcDef((s32) &a, arg1, arg2, arg3);
}
