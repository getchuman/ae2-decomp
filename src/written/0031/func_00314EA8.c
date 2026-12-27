#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(void *, int);
void func_00318F00(void);

typedef struct {
    u8 pad[0x80];
    void *obj;
    void *secondary;
    u8 reserved[0x7C];
    void *buffers[6];
    u8 rest[0x564];
} Player;

extern int D_00534618;
extern void *D_00535A80;
extern Player *D_00535BF8;
extern void *D_00535BFC;
extern void *D_00535C38;

void func_00314EA8(void) {
    int i;
    Player *p = D_00535BF8 + 1;
    void *base = D_00535A80;
    for (i = 0; i < 10; i++) {
        int row = i / 5;
        int col = i % 5;
        int offset = col * 0x130 + row * 0x15790 + 0x153B0;
        void *obj = p->obj;
        p++;
        /* Matching device: finish calculating the offset before adding the base. */
        __asm__("" : "+r"(offset));
        M2C_FIELD(base + offset, f32 *, 0) =
            M2C_FIELD(obj, f32 *, 0x50) / M2C_FIELD(obj, f32 *, 0x54);
    }
    func_00318F00();
    if (D_00535BF8->secondary)
        func_001A3BC0(D_00535BF8->secondary, D_00534618);
    for (i = 0; i < 6; i++)
        func_001A3BC0(D_00535BF8->buffers[i], D_00534618);
    for (i = 0; i < M2C_FIELD(D_00535C38, int *, 0x20); i++) {
        if (D_00535BF8[i].obj)
            func_001A3BC0(D_00535BF8[i].obj, D_00534618);
    }
    if (D_00535BF8) {
        func_001A3BC0(D_00535BF8, D_00534618);
        D_00535BF8 = NULL;
    }
    if (D_00535BFC) {
        func_001A3BC0(D_00535BFC, D_00534618);
        D_00535BFC = NULL;
    }
}
