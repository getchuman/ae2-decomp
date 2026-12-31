#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

void func_001A3BC0(s32, s32);
extern s32 D_005D6AA0[];
extern s32 D_00535850;

void func_00277D80(s32 index) {
    s32 obj = D_005D6AA0[index];
    s32 child;

    if (obj != 0) {
        child = M2C_FIELD(obj, s32 *, 0x10);
        if (child != 0) {
            if (M2C_FIELD(obj, s8 *, 0x18) != 0) {
                func_001A3BC0(child, D_00535850);
                M2C_FIELD(obj, s8 *, 0x18) = 0;
            }
            M2C_FIELD(obj, s32 *, 0x10) = 0;
        }
        func_001A3BC0(obj, D_00535850);
        D_005D6AA0[index] = 0;
    }
}

/* The names are guesses. */
typedef struct {
    s128 name;
    s32 number;
    s16 u, v;
} Slot;
#define SLOT(handle) ((Slot *) ((handle) + 32))

/* The two digits in the name of a texture, 0 to 9. int_min with a 64-bit variable for the packed result. */
static inline s32 texture_digit(s32 digit) {
    s32 low = int_max(digit, 0);
    s32 nine = 9;
    s32 r;
    s64 wide;

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=&r"(r), "=&r"(wide) : "r"(low), "r"(nine));
    return r;
}

u32 func_00277D28(s128);
s32 func_00277CE8(void);
s32 func_0019BB00(void);
s32 func_001A28F8(s32, s32);
s32 func_00192E50(void);
s32 func_00192D80(s128, s128);
s32 func_00192DE8(s128, s128);
s128 func_001A41B0(void *);
s32 func_001A39B8(s32, s32, s32);
void func_00350938(void);
void func_003506C8(s32);
void func_00350950(void);
s32 func_00394048(char *, const char *, ...);
char *func_00394C30(char *, const char *);

extern const char D_0051D990[];
extern s128 D_0051D9D0[];
extern s128 D_0051D9E0[];
extern s128 D_0051D9F0[];
extern s128 D_0051DA00[];
extern s128 D_0051DA10[];
extern const char D_0051DA20[];
extern const char D_00535810[];
extern const char D_00535818[];
extern const char D_00535820[];
extern const char D_00535828[];

s32 func_00277E00(s128 name) {
    s128 id[1];
    char path[128];
    char label[64];
    char table[64];
    s32 data;
    s32 dest;
    s32 size;
    s32 i;
    s32 source;
    s32 stage;
    s32 result;
    s32 entry;
    s32 handle;
    s32 slot;
    s32 allocated;

    /* The same 16-byte name is used to format the path and the table label. */
    id[0] = name;
    result = func_00277D28(name);
    if (result >= 0) {
        return result;
    }
    slot = func_00277CE8();
    if (slot < 0) {
        return -1;
    }
    if (func_0019BB00() == 16) {
        const char *prefix;

        if (vec_equal(name, D_0051D9D0[0]) || vec_equal(name, D_0051D9E0[0]) || vec_equal(name, D_0051D9F0[0])) {
            prefix = D_00535810;
        } else {
            prefix = D_00535818;
        }
        func_00394048(path, D_0051D990, prefix, (char *)id, (char *)id);
        data = func_001A28F8((s32)path, D_00535850);
        allocated = 1;
    } else {
        stage = func_00192E50();
        source = func_00192D80(func_001A41B0((void *)stage), D_0051DA00[0]);
        size = func_00192DE8(func_001A41B0((void *)stage), D_0051DA10[0]);
        func_00394048(label, D_00535820, (char *)stage);
        label[15] = 0;
        data = func_001A39B8(size, (s32)label, D_00535850);
        dest = data;
        if (size > 0) {
            s32 remaining = size;
            do {
                *(u8 *)dest++ = *(u8 *)source++;
            } while (--remaining != 0);
        }
        allocated = 1;
    }
    func_00394048(table, D_0051DA20, (char *)id);
    table[15] = 0;
    handle = func_001A39B8((M2C_FIELD(data, s32 *, 4) + 1) * 32, (s32)table, D_00535850);
    D_005D6AA0[slot] = handle;
    M2C_FIELD(handle, s128 *, 0) = name;
    M2C_FIELD(handle, s32 *, 0x14) = M2C_FIELD(data, s32 *, 4);
    M2C_FIELD(handle, s8 *, 0x18) = allocated;
    func_00350938();
    func_003506C8(data);
    func_00350950();
    for (i = 0; i < M2C_FIELD(data, s32 *, 4); i++) {
        entry = data + M2C_FIELD(data + i * 4, s32 *, 16);
        if ((M2C_FIELD(entry, u64 *, 0) & 0xFFFFFFFFULL) == 0x4D4959) {
            char *uv = func_00394C30((char *)(entry + 16), D_00535828);
            s32 u = uv ? uv[3] - '0' : 0;
            s32 v = uv ? uv[4] - '0' : 0;

            /* Matching device: the name goes through v0. */
            register s128 key __asm__("$2") = M2C_FIELD(entry, s128 *, 16);

            SLOT(handle)[i].number = i;
            SLOT(handle)[i].name = key;
            SLOT(handle)[i].u = texture_digit(u);
            SLOT(handle)[i].v = texture_digit(v);
        }
    }
    M2C_FIELD(handle, s32 *, 16) = data;
    return slot;
}
