#include "common.h"
#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_floats(char *, void *, s32);
s32 strcmp(const char *, const char *);
extern const char D_00534208[];
extern const char D_00534210[];

void save_read_times(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_00534208) == 0 && strcmp(type, D_00534210) == 0) {
            text = save_read_floats(text, arg0, int_min(length, 0x2F));
            text = text_skip_lines(text, length - 0x2F);
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
