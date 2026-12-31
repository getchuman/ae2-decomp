#include "common.h"
#include "float_minmax.h"

s32 strcmp(const char *, const char *);
void memset(void *, s32, s32);
char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_flags(char *, void *, s32);
extern const char D_00534190[];
extern const char D_00534200[];

void save_read_flags_250(void *arg0, char *text) {
    char key[0x40];
    char value[0x10];
    s32 length;

    memset(arg0, 0, 4);
    while ((text = save_read_line(text, key, value, &length)) != NULL) {
        if (strcmp(key, D_00534190) == 0 && strcmp(value, D_00534200) == 0) {
            text = save_read_flags(text, arg0, int_min(length, 0xFA));
            text = text_skip_lines(text, length - 0xFA);
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
