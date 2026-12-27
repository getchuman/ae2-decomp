#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "vu0_stack_init.h"

typedef struct {
    u8 pad0[0x10];
    s8 debug;
    s8 sound;
    u8 pad12[10];
    s32 state;
    u8 pad20[0x14];
    s32 current, previous, next;
    s32 pad40;
    u32 frame;
    u8 pad48[8];
    s128 random;
    s32 a, b, c, pad6C, d, pad74, stage, index;
    u8 pad80[0x20];
    void *script;
    u8 padA4[0x14];
    s32 mode;
    u8 padBC[8];
    f32 scale;
    u8 padC8[5];
    s8 status;
    u8 padCE[6];
    s8 x, y, z, padD7;
    s32 timer, flags;
} State;

extern s32 D_0053479C;
extern s32 D_00534618;
extern s128 D_004F8390[];
extern s128 D_004F83A0[];
void *func_00392EC4(void *, s32, u32);
void func_00192728(char *, void (*)(void *));
void func_00192BB8(s128, s32);
void func_001A1F90(void);
void func_001A0C10(s32, s32, s32, s32);
void func_001A1B08(void);
void func_00187A80(void);
void func_00192618(void);
void func_00188E70(void);
void func_001A4410(void);
void func_001C73A8(void);
void func_00350968(s32);
void func_001A2EF8(void);
void func_001AD408(void);
void func_001B23C8(void);
void func_001B6E10(void);
s32 func_001A1388(void);
void func_001C88F0(void);
void func_00191DF8(void);
void func_001B6CD0(void);
void func_001A2C28(void);
void func_0019EF88(void);
void *func_001B2858(void);
void func_0026EDD0(void);
void func_00342800(s32);
void func_00347A98(s32);
void func_00353088(void);
void func_0034A3E8(void);
void func_0035DF58(void);
void func_00189AC0(void);
void func_0018A2D0(void);
void func_001B64F0(void);
void func_001C4A00(void);
void func_001925F8(void);
void func_0023B090(void);
void func_001B50F0(void);
u32 func_001C7860(void);
void func_00198568(void);
void func_00350B30(void);
void func_00193998(void);
void func_00193A08(s32, s32);
void func_0023ADE0(void);
void func_0019B9B0(s32);
void func_003771A0(void);
extern char D_004F8300[];
void func_003506C8(void *);
extern char D_004F8310[];
void func_003506E0(void *);
extern char D_004F8320[];
void func_0035E718(void *);
extern char D_004F8330[];
void func_00344C58(void *);
extern char D_004F8340[];
void func_003509B8(void *);
extern char D_004F8350[];
void func_003509F8(void *);
extern char D_004F8360[];
void func_00350A38(void *);
extern char D_004F8370[];
void func_00279910(void *);
extern char D_004F8380[];
void func_00279920(void *);

void func_0018CA50(void) {
    State *g;

    /* Keep the VU0 setup before global initialization. */
    do {
        vu0_stack_init();
    } while (0);
    g = (State *)&D_003B20A0;
    func_00392EC4(g, 0, 0xE0);
    ((volatile State *)g)->random = vec_with_word_x(0, *(volatile s32 *)0x10001000);
    g->scale = 1.0f;
    ((volatile State *)g)->next = -2;
    {
        /* Match the initial flag registers. */
        register s32 enabled __asm__("$6") = 1;
        register s32 current __asm__("$7") = -1;

        g->sound = enabled;
        g->current = current;
    }
    g->previous = -3;
    g->frame = 0;
    g->flags = 0;
    g->a = 0;
    g->b = 0;
    g->c = 0;
    g->d = 0;
    g->debug = 0;
    g->state = 0;
    g->stage = 0;
    g->index = 0;
    g->mode = 0;
    g->status = 0;
    g->x = 0;
    g->z = 0;
    g->timer = 0;
    g->y = 0;

    func_001A1F90();
    func_001A0C10(0, 0, 0, 0);
    func_001A1B08();
    func_00187A80();
    func_00192618();
    func_00188E70();
    func_001A4410();
    func_001C73A8();
    func_00350968(0x20000);
    func_00192728(D_004F8300, func_003506C8);
    func_00192728(D_004F8310, func_003506E0);
    func_00192728(D_004F8320, func_0035E718);
    func_00192728(D_004F8330, func_00344C58);
    func_00192728(D_004F8340, func_003509B8);
    func_00192728(D_004F8350, func_003509F8);
    func_00192728(D_004F8360, func_00350A38);
    func_00192728(D_004F8370, func_00279910);
    func_00192728(D_004F8380, func_00279920);

    func_001A2EF8();
    func_001AD408();
    func_001B23C8();
    func_001B6E10();
    func_001A1388();
    func_001C88F0();
    func_00191DF8();
    func_001B6CD0();
    func_001A2C28();
    MATRIX_DEPTH = 0;
    mat_identity(MATRIX_STACK);
    func_0019EF88();
    g->script = func_001B2858();
    func_0026EDD0();
    func_00342800(0x200);
    func_00347A98(0x80);
    func_00353088();
    func_0034A3E8();
    func_0035DF58();
    func_00189AC0();
    func_0018A2D0();
    func_001B64F0();
    func_001C4A00();
    func_001925F8();
    func_0023B090();
    func_001B50F0();
    func_00350968(0x20000);
    func_00192BB8(D_004F8390[0], D_0053479C);
    func_00192BB8(D_004F83A0[0], D_00534618);
    func_001C7860();
    func_00198568();
    func_00350B30();
    func_00193998();
    func_00193A08(0, 0);
    func_0023ADE0();
    func_0019B9B0(20);
    func_003771A0();
}
