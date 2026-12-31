#include "common.h"
#include "m2c_macros.h"
#include "version.h"
int func_00317D80(void *);
void func_002F9D50(void *);
void func_00359570(void *, int);
void func_00359698(void *);

typedef struct {
    u8 pad[12];
    struct { int current, previous; } state;
    u8 rest[44];
} Side;
typedef struct {
    u8 pad[0x3710];
    Side sides[2];
} Game;
extern Game *D_00535C38;
#define G D_00535C38
#define S G->sides[M2C_FIELD(obj, int *, 0x88)].state

void func_00318C98(u8 *obj) {
    if (func_00317D80(obj)) {
        func_002F9D50(obj);
        if (M2C_FIELD(obj, int *, 0xFC)) {
            if (M2C_FIELD(obj, int *, 0xFC) == FRAMES(0x4AF))
                func_00359570(obj + 0x3C0, 8);
        } else if (S.previous != S.current && S.previous && M2C_FIELD(obj, int *, 0xC4) == S.current) {
            func_00359570(obj + 0x3C0, 9);
        }
    } else if (M2C_FIELD(G, int *, 0x40) == 2) {
        if (M2C_FIELD(G, int *, 0x21C) * 3 / 4 == M2C_FIELD(M2C_FIELD(obj, void **, 0x84), int *, 0x80))
            func_00359570(obj + 0x3C0, 7);
    }
    func_00359698(obj + 0x3C0);
}
