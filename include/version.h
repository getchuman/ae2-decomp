#ifndef VERSION_H
#define VERSION_H

/* Numbers, expressions and types that are not the same in every version of the game. Code that differs by more than that stands
   behind #ifdef VERSION_SCPS_15025 (Japan) or VERSION_SCES_50885 (Europe, English).

   BY_VERSION(us, jp)      the American one, then the Japanese one. The European version has the American one.
   US_ONLY(us, others)     the American one, then the one of the two older versions.
   EUROPE(others, eu)      the one of the American and the Japanese version, then the European one.
   TYPE_...                the same for a type.

   The European version shows 50 pictures a second instead of 60 and has 512 lines instead of 448:
   FRAMES(n)               a time in pictures, rounded as in the code of the game: up, but not for a rest of a sixth
   FRAMES_DOWN(n)          the same, rounded down
   FRAMES_FLOAT(x)         FRAMES for a floating point number
   PER_FRAME(x)            a distance or an angle for each picture; twice for an acceleration
   SCREEN_HEIGHT           lines of the picture
   SCREEN_TOP, _BOTTOM     its first and last line as the graphics chip counts them, in sixteenths
   SCREEN_Y(y)             a height that has to look the same on both screens */
#ifdef VERSION_SCPS_15025
#define BY_VERSION(us, jp) (jp)
#define TYPE_BY_VERSION(us, jp) jp
#else
#define BY_VERSION(us, jp) (us)
#define TYPE_BY_VERSION(us, jp) us
#endif

#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
#define US_ONLY(us, others) (others)
#define TYPE_US_ONLY(us, others) others
#else
#define US_ONLY(us, others) (us)
#define TYPE_US_ONLY(us, others) us
#endif

#ifdef VERSION_SCES_50885
#define EUROPE(others, eu) (eu)
#define TYPE_EUROPE(others, eu) eu
#define FRAMES(n) (((n) * 50 + 49) / 60)
#define FRAMES_DOWN(n) ((n) * 50 / 60)
#define FRAMES_FLOAT(x) (((x) * 50.0f + 49.0f) * (1.0f / 60.0f))
#define PER_FRAME(x) ((x) * 1.2f)
#define SCREEN_HEIGHT 512
#define SCREEN_Y(y) ((y) * 0.875f)
#else
#define EUROPE(others, eu) (others)
#define TYPE_EUROPE(others, eu) others
#define FRAMES(n) (n)
#define FRAMES_DOWN(n) (n)
#define FRAMES_FLOAT(x) (x)
#define PER_FRAME(x) (x)
#define SCREEN_HEIGHT 448
#define SCREEN_Y(y) (y)
#endif

#define SCREEN_TOP ((2048 - SCREEN_HEIGHT / 2) * 16)
#define SCREEN_BOTTOM ((2048 + SCREEN_HEIGHT / 2) * 16)

#endif
