#ifndef __GNUC_VA_LIST
#define __GNUC_VA_LIST
#if __GNUC_MINOR__ < 96
typedef char *__gnuc_va_list;
#else
typedef __builtin_va_list __gnuc_va_list;
#endif
#endif
#ifndef __need___va_list
#ifndef _STDARG_H
#define _STDARG_H
typedef __gnuc_va_list va_list;
#if __GNUC_MINOR__ < 96
#define va_start(ap, last) ((ap) = (char *) __builtin_next_arg(last))
#define va_arg(ap, type) (*(type *) ((ap = (char *) (((int) (ap) + 7) & ~7) + 8) - 8))
#define va_end(ap) ((void) 0)
#else
#define va_start(ap, last) __builtin_stdarg_start((ap), last)
#define va_arg(ap, type) __builtin_va_arg(ap, type)
#define va_end(ap) __builtin_va_end(ap)
#endif
#endif
#endif
#undef __need___va_list
