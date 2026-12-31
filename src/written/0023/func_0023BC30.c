#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x840];
    HandleWide entries[10];    /* 0x840 */
#ifdef VERSION_SCPS_15025
    HandleWide frames[3];      /* 0x8E0 */
    HandleWide marks[5];       /* 0x910 */
#else
    u8 pad8E0[0x10];
    HandleWide frames[2];      /* 0x8F0 */
    u8 pad910[0x10];
    HandleWide marks[4];       /* 0x920 */
#endif
    HandleWide pages[2];       /* 0x960 */
    HandleWide buttons[3];     /* 0x980 */
    u8 pad9B0[0x1A0];
    s32 place;                 /* 0xB50 */
    s32 unkB54;
    u16 unkB58;
#ifdef VERSION_SCPS_15025
    u8 padB5A[6];
    s8 on[4];                  /* 0xB60 */
#else
    u8 padB5A[7];
    s8 on[3];                  /* 0xB61 */
#endif
    u8 padB64[2];
    s8 unkB66;
    u8 padB67[0x11];
    s32 kinds[1];              /* 0xB78 */
} Dial;
typedef struct {
    f32 f[4];
} __attribute__((aligned(8))) Color;

void window_clear(HandleWide *);
s32 window_exists(HandleWide *);
void func_0026A918(HandleWide *, s32, s128);
void sprite_window_set_color(HandleWide *, s128);
void func_0026AA20(HandleWide *, s128);
void func_0026B578(HandleWide *, s128);
s128 dvt_send_read_value(s128, s128, s128);
s128 func_0026B370(HandleWide *);
void func_0026A710(HandleWide *);
void func_00332628(f32, s32, f32, s32, s128, s128);
extern s128 D_00519760;
extern s128 D_00519770;
extern s128 D_00519780;
extern s128 D_00519790;
extern s128 D_005197A0;
extern s128 D_005197B0;
extern s128 D_005197C0;
extern s128 D_005197D0;

/* The two marks of the last switch. */
#define MARK BY_VERSION(2, 3)

/* Lights the chosen entry of the menu, sorts what belongs to its switches and buttons into a lit and a dark list, writes the
   mark of each of the three buttons beside it, and colours the two lists. */
void func_0023BC30(Dial *self) {
    HandleWide chosen;
    s32 i;
#ifndef VERSION_SCPS_15025
    s128 size, grey, at;
#endif

    window_clear(&chosen);
    switch (self->kinds[self->place]) {
    case 1:
        chosen = self->entries[0];
        break;
    case 2:
        chosen = self->entries[1];
        break;
    case 3:
        chosen = self->entries[2];
        break;
    case 4:
        chosen = self->entries[3];
        break;
    case 5:
        chosen = self->entries[4];
        break;
    case 6:
        chosen = self->entries[5];
        break;
    case 7:
        chosen = self->entries[6];
        break;
    case 8:
        chosen = self->entries[7];
        break;
    case 9:
        chosen = self->entries[8];
        break;
    case 10:
        chosen = self->entries[9];
        break;
    }
    if (window_exists(&chosen) == 1) {
        if (self->unkB58 == 1) {
            func_0026A918(&chosen, 4, vec_set(1.1f, 1.1f, 0.0f, 0.0f));
            sprite_window_set_color(&chosen, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
        }
        func_0026AA20(&chosen, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_0026B578(&chosen, vec_set(1.2f, 1.2f, 0.0f, 0.0f));
    }
    {
        Color bright = {{128.0f, 128.0f, 128.0f, 128.0f}};
        Color dim = {{40.0f, 40.0f, 40.0f, 128.0f}};
        HandleWide lit[12];
        HandleWide dark[12];
        s32 lights = 0;
        s32 darks = 0;

        for (i = 0; i < 12; i++) {
            window_clear(&lit[i]);
            window_clear(&dark[i]);
        }
        if (self->on[0] == 1) {
            lit[lights++] = self->frames[0];
            dark[darks++] = self->marks[0];
        } else {
            lit[lights++] = self->marks[0];
            dark[darks++] = self->frames[0];
        }
        if (self->on[1] == 1) {
            lit[lights++] = self->frames[1];
            dark[darks++] = self->marks[1];
        } else {
            lit[lights++] = self->marks[1];
            dark[darks++] = self->frames[1];
        }
#ifdef VERSION_SCPS_15025
        if (self->on[2] == 1) {
            lit[lights++] = self->frames[2];
            dark[darks++] = self->marks[2];
        } else {
            lit[lights++] = self->marks[2];
            dark[darks++] = self->frames[2];
        }
#endif
        if (self->on[BY_VERSION(2, 3)] == 1) {
            lit[lights++] = self->marks[MARK];
            dark[darks++] = self->marks[MARK + 1];
        } else {
            lit[lights++] = self->marks[MARK + 1];
            dark[darks++] = self->marks[MARK];
        }
        if (self->unkB66 == 1) {
            lit[lights++] = self->pages[1];
            dark[darks++] = self->pages[0];
        } else {
            lit[lights++] = self->pages[0];
            dark[darks++] = self->pages[1];
        }
#ifndef VERSION_SCPS_15025
        grey = vec_set(50.0f, 50.0f, 50.0f, 128.0f);
        size = dvt_send_read_value(D_00519760, D_00519770, vec_set(1.0f, 1.0f, 0.0f, 1.0f));
#endif
#ifndef VERSION_SCPS_15025
        at = vec_add(func_0026B370(&self->buttons[0]), dvt_send_read_value(D_00519780, D_00519790, unit_w()));
#endif
        if (self->place == 7) {
            lit[lights++] = self->buttons[0];
            if (!(D_003B20A0.frame & 31)) {
                func_0026A710(&self->buttons[0]);
            }
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
        } else {
            dark[darks++] = self->buttons[0];
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, grey);
#endif
        }
#ifndef VERSION_SCPS_15025
        at = vec_add(func_0026B370(&self->buttons[1]), dvt_send_read_value(D_005197A0, D_005197B0, unit_w()));
#endif
        if (self->place == 8) {
            lit[lights++] = self->buttons[1];
            if (!(D_003B20A0.frame & 31)) {
                func_0026A710(&self->buttons[1]);
            }
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
        } else {
            dark[darks++] = self->buttons[1];
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, grey);
#endif
        }
#ifndef VERSION_SCPS_15025
        at = vec_add(func_0026B370(&self->buttons[2]), dvt_send_read_value(D_005197C0, D_005197D0, unit_w()));
#endif
        if (self->place == 9) {
            lit[lights++] = self->buttons[2];
            if (!(D_003B20A0.frame & 31)) {
                func_0026A710(&self->buttons[2]);
            }
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
        } else {
            dark[darks++] = self->buttons[2];
#ifndef VERSION_SCPS_15025
            func_00332628(low_float(at), 0x40, low_float(prot3w(at)), 0x1E, size, grey);
#endif
        }
        for (i = 0; i < 12; i++) {
            if (window_exists(&lit[i]) == 1) {
                HandleWide one = lit[i];

                func_0026AA20(&one, *(s128 *) &bright);
            }
            if (window_exists(&dark[i]) == 1) {
                HandleWide one = dark[i];

                func_0026AA20(&one, *(s128 *) &dim);
            }
        }
    }
}
