#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 reserved[0x14];
    u32 kind;
    u8 reserved18[0x14];
    int mask;
    u8 reserved30[0x270];
} Rule;

extern Rule *D_00535A28;
extern void *D_00535C38, *D_004D9EC8[];
int func_002F9B38(int);
int func_00317DC0(void);
int func_0032CBD0(void *);

#define OWNER M2C_FIELD(D_00535C38, int *, 0x34)
#define MODE M2C_FIELD(D_00535C38, int *, 0x48)
#define COUNT M2C_FIELD(D_00535C38, int *, 0x4C)
#define ACTIVE M2C_FIELD(D_00535C38, int *, 0x54)
#define KIND M2C_FIELD(obj, int *, 0x40)
#define SPECIAL ((M2C_FIELD(D_004D9EC8[5], int *, 0xB4) & 0x1000) || (M2C_FIELD(D_004D9EC8[10], int *, 0xB4) & 0x1000))
#define OTHER (M2C_FIELD((u8 *)D_00535C38 + side * 64, int *, 0x371C) != M2C_FIELD(obj, int *, 0x44))

int func_00329E98(int index, void *obj, int side, int slot) {
    int ok, owner;
    Rule *rule = &D_00535A28[index];
    if (rule->kind < 10 && KIND == 5)
        return 0;
    if (!func_002F9B38(side)) {
        if (!(rule->mask & 1)) return 0;
    } else if (!((rule->mask >> slot) & 1)) return 0;

    switch (rule->kind) {
    case 10:
        if (KIND == 5 && OWNER < 0) return 1;
        break;
    case 9:
        return 1;
    case 11:
        if (KIND != 5) break;
        if (!(M2C_FIELD(obj, int *, 0x34) & 0x201023)) return 0;
        if (OWNER == side) return 1;
        break;
    case 12:
        if (KIND == 5 && OWNER >= 0 && OWNER != side) return 1;
        break;
    case 13:
        if (KIND == 5) {
            ok = func_00317DC0();
            goto test;
        }
        break;
    case 14:
        if (KIND != 5 && func_00317DC0() && OWNER >= 0 && OWNER == side) return 1;
        break;
    case 15:
        if (KIND != 5 && func_00317DC0() && OWNER >= 0 && OWNER != side) return 1;
        break;
    case 16:
        if (ACTIVE && MODE && COUNT >= 4) return 1;
        break;
    case 17:
        if (ACTIVE && !MODE && COUNT >= 4) return 1;
        break;
    case 18:
        if (ACTIVE && MODE) goto check_count;
        break;
    case 19:
        if (ACTIVE && !MODE) {
check_count:
            ok = COUNT < 4;
test:
            if (ok) {
                /* Matching device: keep this success path separate from
                   the other return sites in the switch. */
                __asm__("" : : : "memory");
                return 1;
            }
        }
        break;
    case 20:
        if (SPECIAL && OWNER == side) return 1;
        break;
    case 21:
        if (SPECIAL) {
            owner = OWNER;
            goto different;
        }
        break;
    case 0:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER >= 0) return 0;
        return func_0032CBD0(obj);
    case 1:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER >= 0) return 0;
        if (OTHER) return 1;
        break;
    case 2:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 1;
        return 0;
    case 3:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 0;
        if (OWNER != side) break;
        return func_0032CBD0(obj);
    case 4:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 0;
        if (OWNER != side) break;
        if (OTHER) return 1;
        break;
    case 5:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 0;
        if (OWNER == side) return 1;
        break;
    case 6:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 0;
        if (OWNER == side) break;
        return func_0032CBD0(obj);
    case 7:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        if (OWNER < 0) return 0;
        if (OWNER == side) break;
        if (OTHER) return 1;
        break;
    case 8:
        if (func_00317DC0()) return 0;
        if (ACTIVE) return 0;
        owner = OWNER;
        if (owner < 0) return 0;
different:
        if (owner != side) return 1;
        break;
    }
    return 0;
}
