#include "common.h"

typedef struct {
    s128 name;
    union { s32 word; void (*fn)(void *); } callback;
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

void func_00192618(void) {
    /* Match the header register across handler initialization. */
    register Header *h __asm__("$6");
    /* Match the name cursor register. */
    register s128 *names __asm__("$4");
    s32 i;
    /* Match the initial handler count register. */
    register s32 n __asm__("$3");
    /* Preserve a separate header cursor in a3. */
    register Header *source __asm__("$7");
    /* Match the section boundary calculation in v0. */
    register s128 *end __asm__("$2");

    D_00536364 = func_001A28D8(D_004F9750);
    h = D_00536364;
    D_00536368 = h;
    names = (s128 *)(h + 1);
    D_0053636C = names;
    n = h->count;
    end = names + n;
    __asm__("" : "+r"(end));
    D_00536370 = end;
    i = 0;
    /* Keep the header live in a2 at loop entry. */
    __asm__("" : "+r"(h));
    if (n > 0) {
        Handler *p = D_0053B840;
        source = h;
        do {
            s128 name = *names;

            names++;
            i++;
            /* Match the increment before the handler stores. */
            __asm__ volatile("" : : "r"(i));
            p->name = name;
            p->callback.word = 0;
            p++;
        } while (i < source->count);
    }
    D_00536374 = func_001A3868(h->size, D_004F9760, D_0053479C);
    for (i = 0; i < D_00536368->size; i++) {
        D_00536374[i] = 0;
    }
    D_00534618 = func_001A31F8(D_005347AC - 0x9F9400, D_004F9770);
}
