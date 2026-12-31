#include "common.h"
#include "float_minmax.h"

char *save_read_line(char *, char *, char *, s32 *);
char *text_skip_lines(char *, s32);
char *save_read_bytes(char *, void *, s32);
char *save_read_ints(char *, void *, s32);
char *save_read_floats(char *, void *, s32);
s32 strcmp(const char *, const char *);
extern const char D_004E7400[];
extern const char D_004E7410[];
extern const char D_004E7420[];
extern const char D_004E7430[];
extern const char D_004E7440[];
extern const char D_004E7450[];
extern const char D_004E7460[];
extern const char D_004E7470[];
extern const char D_004E7488[];
extern const char D_004E7498[];
extern const char D_004E74B0[];
extern const char D_004E74C0[];
extern const char D_004E74D0[];
extern const char D_004E74E0[];
extern const char D_004E74F0[];
extern const char D_004E7508[];
extern const char D_005341A8[];
extern const char D_005341B0[];
extern const char D_005341B8[];
extern const char D_005341C0[];
extern const char D_005341C8[];
extern const char D_005341D0[];

void save_read_progress(u8 *arg0, char *text) {
    char key[0x40];
    char type[0x10];
    s32 length;

    *(s32 *) arg0 = 0;
    while ((text = save_read_line(text, key, type, &length)) != NULL) {
        if (strcmp(key, D_005341A8) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7400) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 4, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7410) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 8, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7420) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 12, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7430) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 16, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7440) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 20, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7450) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 24, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7460) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 28, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7470) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 32, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7488) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 36, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7498) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 40, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E74B0) == 0) {
            if (strcmp(type, D_005341B0) == 0) {
                text = save_read_ints(text, arg0 + 44, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E74C0) == 0) {
            if (strcmp(type, D_005341B8) == 0) {
                text = save_read_floats(text, arg0 + 48, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E74D0) == 0) {
            if (strcmp(type, D_005341C0) == 0) {
                text = save_read_bytes(text, arg0 + 52, int_min(length, 4));
                text = text_skip_lines(text, length - 4);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E74E0) == 0) {
            if (strcmp(type, D_005341C0) == 0) {
                text = save_read_bytes(text, arg0 + 56, int_min(length, 3));
                text = text_skip_lines(text, length - 3);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E74F0) == 0) {
            if (strcmp(type, D_005341C0) == 0) {
                text = save_read_bytes(text, arg0 + 59, int_min(length, 3));
                text = text_skip_lines(text, length - 3);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_004E7508) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 62, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else if (strcmp(key, D_005341D0) == 0) {
            if (strcmp(type, D_005341C8) == 0) {
                text = save_read_bytes(text, arg0 + 63, int_min(length, 1));
                text = text_skip_lines(text, length - 1);
            } else {
                text = text_skip_lines(text, length);
            }
        } else {
            text = text_skip_lines(text, length);
        }
    }
}
