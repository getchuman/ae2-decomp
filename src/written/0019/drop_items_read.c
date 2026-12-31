#include "common.h"

extern void *drop_items_sort(void *, void *);
extern u8 *pack_file_data(s128, s128);
extern char *pack_file_path(s128, s128);
extern u8 *file_load(char *);
extern void heap_free(void *, void *);

extern s128 D_004F96C0[];
extern s128 D_004F96D0[];
extern s128 D_004F96E0[];
extern s128 D_004F96F0[];
extern void *D_0053479C;
extern void *D_00536344;
extern u8 *D_00536348;
extern u8 D_00538670[][24];

void drop_items_read(s32 reload) {
    u8 *p;
    s32 *count;
    s32 i, n;
    if (reload) {
        if (D_00536348) {
            heap_free(D_00536348, D_0053479C);
        }
        D_00536348 = file_load(pack_file_path(D_004F96C0[0], D_004F96D0[0]));
        p = D_00536348;
    } else {
        p = pack_file_data(D_004F96E0[0], D_004F96F0[0]);
    }
    count = (s32 *)p;
    n = *count;
    p += 16;
    D_00536344 = p;
    p = (u8 *)count + 48;
    for (i = 0; i < n; i++) {
        p = drop_items_sort(D_00538670[i], p);
        n = *count;
    }
}
