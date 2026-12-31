#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "pair64.h"
#include "version.h"

void pack_load_2(s128);
void func_0019BBC0(void);
s128 dvt_send_read_value(s128, s128, s128);
void mem_card_menu_make(s32, s32, s32);
void mem_card_menu_send_close(void);
s32 mem_card_menu_send_sync(void);
void debug_printf(s32, ...);
s32 func_00223660(s32);
s32 func_00223738(s32);
void *pad_data(s32);
s32 screen_fill(s128);
Pair64 query_make(s128);
void query_send_set_cur(s32, s32);
s32 func_002491A0(s32);
void func_002499A8(s32, s128);
void func_00265B40(s32, s32);
void func_00266518(void);
void sprite_window_set_color(void *, s128);
Pair64 sprite_window_make(s32, s32, s32, s32, s32, ...);
void window_kill(s32);
void sprite_window_set_place(s32, s128);
void func_0026B6B8(s32, s32);
void func_0026B9C8(s32, s32);
void load_group_set(s32);

extern s32 D_003E0664[];
extern M2C_UNK D_0051CC40[];
extern M2C_UNK D_0051CC50[];
extern M2C_UNK D_0051CC60[];
extern M2C_UNK D_0051CC70[];
extern M2C_UNK D_0051CC80[];
extern M2C_UNK D_0051CC90[];
extern M2C_UNK D_0051CCA0[];
extern M2C_UNK D_0051CCB0[];
extern M2C_UNK D_0051CCC0[];
extern M2C_UNK D_0051CCD0[];
extern M2C_UNK D_0051CCE0[];
extern M2C_UNK D_0051CCF0[];
extern M2C_UNK D_0051CD00[];
extern M2C_UNK D_0051CD10[];
extern M2C_UNK D_0051CD20[];
extern M2C_UNK D_0051CD30[];
extern M2C_UNK D_0051CD40[];
extern M2C_UNK D_0051CD50[];
extern M2C_UNK D_0051CD60[];
extern M2C_UNK D_0051CD70[];
extern M2C_UNK D_0051CD80[];
extern M2C_UNK D_0051CD90[];
extern s32 D_00535764;
extern M2C_UNK D_00535768[];

/* 1 while one of the buttons is held. The name is a guess. */
static inline s32 is_pressed(void) {
    return M2C_FIELD(pad_data(0), s32 *, 0x60) == 1 || func_00223738(0) != 0 || func_00223660(0) != 0;
}

void mem_seq_staff_roll_update(void *arg0) {
    s32 state, limit;
    register s32 timer __asm__("$3");
    s32 obj;
    s32 keep;

    screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0x64:
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
        if (M2C_FIELD(arg0, s32 *, 8) == 1) {
            load_group_set(0x10000000);
            pack_load_2(M2C_FIELD((void *)D_0051CC40, s128 *, 0));
            pack_load_2(M2C_FIELD((void *)D_0051CC50, s128 *, 0));
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 2) {
            D_00535764 = D_003E0664[0] == 2;
            func_0019BBC0();
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x1E) {
            mem_card_menu_make(0, 1, 0);
            func_00265B40((s32) arg0, 0x67);
        }
        break;
#else
        load_group_set(0x10000000);
        pack_load_2(M2C_FIELD((void *)D_0051CC40, s128 *, 0));
        pack_load_2(M2C_FIELD((void *)D_0051CC50, s128 *, 0));
        D_00535764 = D_003E0664[0] == 2;
        func_0019BBC0();
        M2C_FIELD(arg0, s8 *, 0x40) = 1;
        func_00265B40((s32) arg0, 0x99);
        break;
    case 0x65:
        if (M2C_FIELD(arg0, s32 *, 8) == 0x1E) {
            mem_card_menu_make(0, 1, 0);
            func_00265B40((s32) arg0, 0x67);
        }
        break;
#endif
    case 0x67:
        state = mem_card_menu_send_sync();
        if (state == 0) {
            break;
        }
        switch (state) {
        case 2:
            func_00265B40((s32) arg0, 0x79);
            break;
        case 4:
            func_00265B40((s32) arg0, 0x83);
            break;
        case 1:
        default:
            func_00265B40((s32) arg0, 0x8D);
            break;
        }
        mem_card_menu_send_close();
        break;
    /* Matching devices: "keep" is never set; it only makes two branches likely ones. The timer and the object
     * are held in their registers up to the test and the call. */
    case 0x79:
        debug_printf((s32) (void *)D_00535768);

        timer = M2C_FIELD(arg0, s32 *, 8);
        __asm__ volatile("" : : "r"(timer));
        limit = FRAMES(0x78);
        goto check_time;
    case 0x83:
        debug_printf((s32) (void *)D_0051CC60);

        timer = M2C_FIELD(arg0, s32 *, 8);

        limit = FRAMES(0x78);
        goto check_time;
    case 0x8D:
        debug_printf((s32) (void *)D_0051CC70);

        timer = M2C_FIELD(arg0, s32 *, 8);

        limit = FRAMES(0x3C);
check_time:
        if (timer == limit) {
            __asm__ volatile("" : : "r"(keep));
            obj = (s32) arg0;
            __asm__ volatile("" : : "r"(obj));
            func_00265B40(obj, 0x97);
        }
        break;
    case 0x97:

        timer = M2C_FIELD(arg0, s32 *, 8);

        limit = FRAMES(0x3C);
        if (timer == limit) {
            __asm__ volatile("" : : "r"(keep));
            obj = (s32) arg0;
            __asm__ volatile("" : : "r"(obj));
            func_00265B40(obj, 0x98);
        }
        break;
    case 0x98:
        if (D_00535764 != 0) {
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
            M2C_FIELD(arg0, s8 *, 0x40) = 0;
#endif
            func_00265B40((s32) arg0, 0x99);
            break;
        }
        func_00265B40((s32) arg0, 0xA1);
        break;
    case 0x99:
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
        M2C_FIELD(arg0, Pair64 *, 0x30) = sprite_window_make((s32) (void *)D_0051CC80, 0, 0, 0x200, 0x200);
#else
        if (M2C_FIELD(arg0, s8 *, 0x40) == 1) {
            M2C_FIELD(arg0, Pair64 *, 0x30) = sprite_window_make((s32) (void *)D_0051CC80, 0, 0, 0x200, 0x200);
        } else {
            M2C_FIELD(arg0, Pair64 *, 0x30) = sprite_window_make((s32) (void *)D_0051CC90, 0, 0, 0x200, 0x200);
        }
#endif
        sprite_window_set_place((s32) (arg0 + 0x30), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        sprite_window_set_color(arg0 + 0x30, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        func_0026B9C8((s32) (arg0 + 0x30), 0);
        func_0026B6B8((s32) (arg0 + 0x30), 0xA);
        func_00265B40((s32) arg0, 0x9A);
        break;
    case 0x9A: {
        f32 time, limit, level;
        s128 scale;

        time = (f32) M2C_FIELD(arg0, s32 *, 8);
        limit = low_float(dvt_send_read_value(M2C_FIELD((void *)D_0051CCA0, s128 *, 0), M2C_FIELD((void *)D_0051CCB0, s128 *, 0), vec_unit_w()));
        level = (float_min(1.0f, time / limit) * 128.0f);
        sprite_window_set_color(arg0 + 0x30, vec_set(level, level, level, level));
        scale = dvt_send_read_value(M2C_FIELD((void *)D_0051CCC0, s128 *, 0), M2C_FIELD((void *)D_0051CCD0, s128 *, 0), vec_unit_w());
        sprite_window_set_place((s32) (arg0 + 0x30), scale);
        if (limit <= time) {
            func_00265B40((s32) arg0, 0x9B);
        }
        break;
    }
    case 0x9B: {
        VecUnion sp20;
        f32 time;
        s128 scale;

        time = (f32) M2C_FIELD(arg0, s32 *, 8);
        sp20.v = dvt_send_read_value(M2C_FIELD((void *)D_0051CCE0, s128 *, 0), M2C_FIELD((void *)D_0051CCF0, s128 *, 0), vec_unit_w());
        sprite_window_set_color(arg0 + 0x30, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        scale = dvt_send_read_value(M2C_FIELD((void *)D_0051CD00, s128 *, 0), M2C_FIELD((void *)D_0051CD10, s128 *, 0), vec_unit_w());
        sprite_window_set_place((s32) (arg0 + 0x30), scale);
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
        if (low_float(pcpyud_a0(dvt_send_read_value(M2C_FIELD((void *)D_0051CD20, s128 *, 0), M2C_FIELD((void *)D_0051CD30, s128 *, 0), vec_unit_w()))) < time) {
#else
        if (M2C_FIELD(arg0, s8 *, 0x40) == 1 && sp20.f[3] - (sp20.f[0] + sp20.f[1]) <= time) {
            func_00265B40((s32) arg0, 0x9C);
        } else if (low_float(pcpyud_a0(dvt_send_read_value(M2C_FIELD((void *)D_0051CD20, s128 *, 0), M2C_FIELD((void *)D_0051CD30, s128 *, 0), vec_unit_w()))) < time) {
#endif
            if (is_pressed()) {
                func_00265B40((s32) arg0, 0x9C);
            }
        }
        break;
    }
    case 0x9C: {
        f32 time, limit, level;
        s128 scale;

        time = (f32) M2C_FIELD(arg0, s32 *, 8);
        limit = low_float(prot3w(dvt_send_read_value(M2C_FIELD((void *)D_0051CD40, s128 *, 0), M2C_FIELD((void *)D_0051CD50, s128 *, 0), vec_unit_w())));
        level = (float_max(0, (1.0f - (time / limit)) * 128.0f));
        sprite_window_set_color(arg0 + 0x30, vec_set(level, level, level, level));
        scale = dvt_send_read_value(M2C_FIELD((void *)D_0051CD60, s128 *, 0), M2C_FIELD((void *)D_0051CD70, s128 *, 0), vec_unit_w());
        sprite_window_set_place((s32) (arg0 + 0x30), scale);
        if (limit <= time) {
            func_00265B40((s32) arg0, 0x9D);
        }
        break;
    }
    case 0x9D:
        if (M2C_FIELD(arg0, s32 *, 8) >= FRAMES(0x3D)) {
            window_kill((s32) (arg0 + 0x30));
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
            func_00265B40((s32) arg0, 0xA1);
#else
            if (M2C_FIELD(arg0, s8 *, 0x40) == 1) {
                func_00265B40((s32) arg0, 0x65);
            } else {
                func_00265B40((s32) arg0, 0xA6);
            }
#endif
        }
        break;
    case 0xA2:
        M2C_FIELD(arg0, Pair64 *, 0x10) = query_make(M2C_FIELD((void *)D_0051CD80, s128 *, 0));
        query_send_set_cur((s32) (arg0 + 0x10), 1);
        func_002499A8((s32) (arg0 + 0x10), M2C_FIELD((void *)D_0051CD90, s128 *, 0));
        func_00265B40((s32) arg0, 0xA3);
        break;
    case 0xA3:
        state = func_002491A0((s32) (arg0 + 0x10));
        if (state != 0) {
            if (state == 1) {
            case 0xA1:
                func_00265B40((s32) arg0, 0xA6);
                break;
            }
            func_00265B40((s32) arg0, 0xAB);
        }
        break;
    case 0xA6:
        if (M2C_FIELD(arg0, s32 *, 8) == FRAMES(0x3C)) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0x1F;
            func_00266518();
            func_00265B40((s32) arg0, BY_VERSION(0xCC, 0xC2));
        }
        break;
    case 0xAB:
        if (M2C_FIELD(arg0, s32 *, 8) == FRAMES(0x3C)) {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            func_00266518();
            func_00265B40((s32) arg0, BY_VERSION(0xCC, 0xC2));
        }
        break;
    }
}
