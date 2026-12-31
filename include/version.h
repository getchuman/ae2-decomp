#ifndef VERSION_H
#define VERSION_H

/* A number or an expression that is not the same in every version of the game: first the American one, then the Japanese one. TYPE_BY_VERSION does the same for a type. Code that
   differs by more than that stands behind #ifdef VERSION_SCPS_15025. */
#ifdef VERSION_SCPS_15025
#define BY_VERSION(us, jp) (jp)
#define TYPE_BY_VERSION(us, jp) jp
#else
#define BY_VERSION(us, jp) (us)
#define TYPE_BY_VERSION(us, jp) us
#endif

#endif
