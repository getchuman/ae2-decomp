#ifndef _SIZE_T
#define _SIZE_T
typedef __SIZE_TYPE__ size_t;
typedef __PTRDIFF_TYPE__ ptrdiff_t;
#endif
#ifndef __cplusplus
#ifndef _WCHAR_T
#define _WCHAR_T
typedef __WCHAR_TYPE__ wchar_t;
#endif
#endif
#ifndef _WINT_T
#define _WINT_T
typedef unsigned int wint_t;
#endif
#undef NULL
#define NULL 0
#ifndef offsetof
#define offsetof(t, m) ((size_t) &((t *) 0)->m)
#endif
