#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_flags(char *, void *, s32);
char *save_read_ints(char *, void *, s32);
s32 strcmp(const char *, const char *);

extern const char D_004E73B0[];
extern const char D_004E73C0[];
extern const char D_004E7578[];
extern const char D_005341B0[];
extern const char D_00534228[];

void save_read_rccar(u8 *dest, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) dest = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_004E7578) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, dest, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
                continue;
            }
        } else if (strcmp(key, D_004E73B0) == 0) {
            if (strcmp(type, D_00534228) == 0) {
                text = save_read_flags(text, dest + 4, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
                continue;
            }
        } else if (strcmp(key, D_004E73C0) == 0) {
            if (strcmp(type, D_00534228) == 0) {
                text = save_read_flags(text, dest + 5, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
                continue;
            }
        }
        text = text_skip_lines(text, length);
    }
}
