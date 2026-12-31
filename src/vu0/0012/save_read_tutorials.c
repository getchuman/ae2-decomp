#include "common.h"
#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_flags(char *, void *, s32);
void memset(void *, s32, s32);
s32 strcmp(const char *, const char *);
extern const char D_004E7390[];
extern const char D_00534120[];
extern const char D_00534128[];
extern const char D_00534200[];

void save_read_tutorials(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    memset(arg0, 0, 4);
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_004E7390) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0, int_min(length, 0x10));
                text = text_skip_lines(text, length - 0x10);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534120) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 0x10, int_min(length, 0x10));
                text = text_skip_lines(text, length - 0x10);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534128) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 0x20, int_min(length, 0x80));
                text = text_skip_lines(text, length - 0x80);
            } else {
                text = text_skip_lines(text, length);
            }
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
