#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad[0x24];
    int mode, compare;
    u8 gap[0x2A0 - 0x2C];
} Rule;
extern Rule *D_00535A28;
extern void *D_00535C38;
extern void *D_00535A80;
extern void *D_004D9EC8[];
#define LEFT M2C_FIELD(D_00535A80, int *, 0xCC)
#define RIGHT M2C_FIELD(D_00535A80, int *, 0xD0)

int func_0032C060(int index, void *obj) {
    Rule *rule = &D_00535A28[index];
    int side = M2C_FIELD(obj, int *, 8);
    int flags = 0;
    if (rule->mode) {
        if (rule->mode != M2C_FIELD(D_00535C38, int *, 0x40))
            return 0;
        if (rule->mode == 2 && M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), int *, 0x80) <
                M2C_FIELD(D_00535C38, int *, 0x21C) * 3 / 4)
            return 0;
    }
    flags |= 1;
    if (rule->compare) {
        switch (rule->compare) {
        case 1:
            if (LEFT != RIGHT)
                return 0;
            break;
        case 2:
            if (!side) {
                if (LEFT <= RIGHT)
                    return 0;
            } else if (LEFT >= RIGHT)
                return 0;
            break;
        case 3:
            if (!side) {
                if (LEFT >= RIGHT)
                    return 0;
            } else if (LEFT <= RIGHT)
                return 0;
            break;
        }
    }
    flags |= 2;
    return flags == 3;
}
