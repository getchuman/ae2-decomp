#include "common.h"
#include "mmi.h"

typedef struct {
    VecUnion name;
    void (*callback)(void *);
    u8 pad[12];
} Handler;

extern Handler D_0053B840[];

typedef struct {
    s32 pad;
    s32 count;
    s32 entries;
    s32 size;
    char name[64];
} Header;

extern char D_004F9750[], D_004F9760[], D_004F9770[];
extern void *D_0053479C;
extern s32 D_005347AC;
extern void *D_00534618;
extern void *D_00536364;
extern Header *D_00536368;
extern s128 *D_0053636C, *D_00536370;
extern u8 *D_00536374;
extern void *func_001A28D8(char *);
extern void *func_001A3868(s32, char *, void *);
extern void *func_001A31F8(s32, char *);

/* Empties the handler of each name in the list, then makes room for the list's own work. */
void func_00192618(void) {
    s32 i;

    D_00536364 = func_001A28D8(D_004F9750);
    D_00536368 = D_00536364;
    D_0053636C = (s128 *) (D_00536368 + 1);
    D_00536370 = D_0053636C + D_00536368->count;
    for (i = 0; i < D_00536368->count; i++) {
        D_0053B840[i].name.v = D_0053636C[i];
        D_0053B840[i].callback = 0;
    }
    D_00536374 = func_001A3868(D_00536368->size, D_004F9760, D_0053479C);
    for (i = 0; i < D_00536368->size; i++) {
        D_00536374[i] = 0;
    }
    D_00534618 = func_001A31F8(D_005347AC - 0x9F9400, D_004F9770);
}
