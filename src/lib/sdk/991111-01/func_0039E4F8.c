#include "common.h"

extern void (*D_004E4CA8)(int);
void printfloat(double);

/* kprintf and scePrintf save each argument in an eight-byte EE ABI slot. */
#define NEXT(type) (args += 8, *(type *)(args - 8))

void func_0039E4F8(const char *format, char *args)
{
    char buf[32];
    char *p, *text;
    char *pad;
    char modifier;
    int width, second;
    u64 value;
    s64 number;
    float real;

    while (*format) {
        pad = 0;
        modifier = 0;
        if (*format == '%') {
again:
            ++format;
            switch (*format) {
            case '0':
                width = format[1] - '0';
                second = format[2];
                if ((u8)width <= 9) {
                    if ((u32)(second - '0') <= 9) {
                        width = width * 10 + (second - '0');
                        format += 2;
                        if (width > 31)
                            width = 31;
                    } else
                        ++format;
                    pad = &buf[31 - width];
                    while (width > 0) {
                        buf[31 - width] = '0';
                        --width;
                    }
                }
                goto again;
            case 'l':
                modifier = 'l';
                goto again;
            case 'h':
                modifier = 'h';
                goto again;
            case 'o':
                if (modifier == 'l')
                    value = NEXT(u64);
                else if (modifier == 'h')
                    value = NEXT(u16);
                else
                    value = NEXT(u32);
                p = buf + 31;
                *p = 0;
                if (!value)
                    *--p = '0';
                else {
                    while (value) {
                        *--p = '0' + value % 8;
                        value /= 8;
                    }
                }
                if (pad && pad < p)
                    p = pad;
                while (*p)
                    D_004E4CA8(*p++);
                break;
            case 'x':
                if (modifier == 'l')
                    value = NEXT(u64);
                else if (modifier == 'h')
                    value = NEXT(u16);
                else
                    value = NEXT(u32);
                p = buf + 31;
                *p = 0;
                if (!value)
                    *--p = '0';
                else {
                    while (value) {
                        u64 digit = value & 15;
                        if (digit >= 10)
                            *--p = digit + 'a' - 10;
                        else
                            *--p = digit + '0';
                        value >>= 4;
                    }
                }
                if (pad && pad < p)
                    p = pad;
                while (*p)
                    D_004E4CA8(*p++);
                break;
            case 'd':
                if (modifier == 'l')
                    number = NEXT(s64);
                else if (modifier == 'h')
                    number = NEXT(s16);
                else
                    number = NEXT(s32);
                p = buf + 31;
                *p = 0;
                if (!number)
                    *--p = '0';
                else {
                    if (number < 0) {
                        number = (s64)(0ULL - (u64)number);
                        D_004E4CA8('-');
                    }
                    while (number) {
                        *--p = '0' + number % 10;
                        number /= 10;
                    }
                }
                if (pad && pad < p)
                    p = pad;
                while (*p)
                    D_004E4CA8(*p++);
                break;
            case 'u':
                if (modifier == 'l')
                    value = NEXT(u64);
                else if (modifier == 'h')
                    value = NEXT(u16);
                else
                    value = NEXT(u32);
                p = buf + 31;
                *p = 0;
                if (!value)
                    *--p = '0';
                else {
                    while (value) {
                        *--p = '0' + value % 10;
                        value /= 10;
                    }
                }
                if (pad && pad < p)
                    p = pad;
                while (*p)
                    D_004E4CA8(*p++);
                break;

            case 'e':
            case 'f':
                real = NEXT(float);
                if (real == 0.0f)
                    D_004E4CA8('0');
                else
                    printfloat(real);
                break;
            case 's':
                text = NEXT(char *);
                if (!*text) {
                    D_004E4CA8('(');
                    D_004E4CA8('n');
                    D_004E4CA8('u');
                    D_004E4CA8('l');
                    D_004E4CA8('l');
                    D_004E4CA8(')');
                } else {
                    p = text;
                    do {
                        D_004E4CA8(*p++);
                    } while (*p);
                }
                break;
            case 'c':
                number = NEXT(char);
                D_004E4CA8(number);
                break;
            }
        } else {
            D_004E4CA8(*format);
        }
        ++format;
    }
}
