#include "common.h"
#include "m2c_macros.h"
s32 func_00318088(void *);
void func_0031A7C0(void);
void func_0031AAF8(int);
void func_0031AB30(int);
void func_0031AE70(int);
void func_0031B038(void);
void func_0031BB68(void);
void func_0031C690(void);
s32 func_0031EE88(void);

typedef struct {
    u8 pad[12];
    struct { int current, previous, target, pending; } state;
    u8 rest[36];
} Side;
typedef struct {
    u8 pad[0x34];
    int index;
    u8 gap[0x2C];
    void *obj;
    u8 rest[0x3710 - 0x68];
    Side sides[2];
} Game;
extern void *D_004D9EC8[];
extern Game *D_00535C38;

#define G D_00535C38
#define S G->sides[i].state

void func_0031A900(void) {
    int i;
    if (!func_0031EE88()) {
        func_0031B038();
        func_0031A7C0();
        for (i = 0; i < 2; i++) {
            if (S.previous != S.current)
                S.previous = S.current;
            func_0031AB30(i);
        }
        for (i = 0; i < 2; i++)
            if (M2C_FIELD(D_004D9EC8[S.current], int *, 0xB4) & 0x8000)
                func_0031AAF8(i);
        if (G->index < 0) {
            for (i = 0; i < 2; i++) {
                func_0031AE70(i);
                if (S.pending) {
                    S.current = S.target;
                    S.pending = 0;
                }
            }
        } else {
            if (func_00318088(G->obj) != 5)
                G->sides[G->index].state.current = M2C_FIELD(G->obj, int *, 0xC4);
            func_0031AE70(G->index ^ 1);
        }
    }
    func_0031C690();
    func_0031BB68();
}
