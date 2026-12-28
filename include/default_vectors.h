#ifndef DEFAULT_VECTORS_H
#define DEFAULT_VECTORS_H
#include "vu0.h"

/* The VU0 constant register holds (0,0,0,1). Adding its w component
 * gives (1,1,1,2), the second vector used at initialization in func_0018EFF8. */
static inline void default_vectors(s128 *v) {
    __asm__ volatile("vaddw.xyzw $vf1,$vf0,$vf0w");
    v[3] = vec_with_z(0, 1.0f);
    __asm__ volatile("sqc2 $vf0,%0" : "=m"(v[4]));
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(v[5]));
}
#endif
