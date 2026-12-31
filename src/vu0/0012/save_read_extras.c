#include "common.h"
#include "float_minmax.h"
#include "version.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_flags(char *, void *, s32);
char *save_read_ints(char *, void *, s32);
s32 strcmp(const char *, const char *);
extern const char D_004E73D0[];
extern const char D_004E73E0[];
extern const char D_004E73F0[];
extern const char D_004E7588[];
extern const char D_00534130[];
extern const char D_00534138[];
extern const char D_00534140[];
extern const char D_00534148[];
extern const char D_00534150[];
extern const char D_00534158[];
extern const char D_00534160[];
extern const char D_00534168[];
extern const char D_00534170[];
extern const char D_00534178[];
extern const char D_00534180[];
extern const char D_00534188[];
extern const char D_00534200[];
extern const char D_00534220[];

void save_read_extras(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_004E7588) == 0) {
            if (strcmp(type, D_00534220) == 0) {
                text = save_read_ints(text, arg0, int_min(length, 0x14));
                text = text_skip_lines(text, length - 0x14);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E73D0) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 80, int_min(length, 3));
                text = text_skip_lines(text, length - 3);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534130) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 83, int_min(length, 8));
                text = text_skip_lines(text, length - 8);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534138) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 91, int_min(length, 0x32));
                text = text_skip_lines(text, length - 0x32);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534140) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 141, int_min(length, 4));
                text = text_skip_lines(text, length - 4);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534148) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 145, int_min(length, 0x11));
                text = text_skip_lines(text, length - 0x11);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E73E0) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 162, int_min(length, 0x32));
                text = text_skip_lines(text, length - 0x32);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534150) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 212, int_min(length, 0x32));
                text = text_skip_lines(text, length - 0x32);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534158) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 262, int_min(length, 0x1B));
                text = text_skip_lines(text, length - 0x1B);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534160) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + 289, int_min(length, BY_VERSION(0x1A, 0x17)));
                text = text_skip_lines(text, length - BY_VERSION(0x1A, 0x17));
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E73F0) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(315, 312), int_min(length, 5));
                text = text_skip_lines(text, length - 5);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534168) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(320, 317), int_min(length, 0xA));
                text = text_skip_lines(text, length - 0xA);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534170) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(330, 327), int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534178) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(331, 328), int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534180) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(332, 329), int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_00534188) == 0) {
            if (strcmp(type, D_00534200) == 0) {
                text = save_read_flags(text, arg0 + BY_VERSION(333, 330), int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
