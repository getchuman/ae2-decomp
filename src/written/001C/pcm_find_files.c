#include "common.h"
#include "mmi.h"
#include "globals/D_003ECFF0.h"

extern char D_0054DB40[];
char *pcm_path(s32);
s32 disc_file_search(void *, char *);

void pcm_find_files(void) {
    u8 result[0x30];
    T003ECFF0 *entry;

    for (entry = D_003ECFF0; vec_is_nonzero(entry->name); entry++) {
        pcm_path(entry->unk10);
        if (disc_file_search(result, D_0054DB40)) {
            entry->found = 1;
        } else {
            entry->found = 0;
        }
    }
}
