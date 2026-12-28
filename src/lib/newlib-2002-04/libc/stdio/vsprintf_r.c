#include <stdarg.h>
#include <stdio.h>
#include <limits.h>

int _vsprintf_r(struct _reent *r, char *buffer, const char *fmt, va_list args)
{
    FILE stream;
    int result;

    stream._data = r;
    stream._flags = __SWR | __SSTR;
    stream._bf._size = stream._w = INT_MAX;
    stream._bf._base = stream._p = (unsigned char *)buffer;
    result = vfprintf(&stream, fmt, args);
    *stream._p = 0;
    return result;
}
