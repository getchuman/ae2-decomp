#include "common.h"

typedef struct { s128 plane; s32 front, back, pad18[2]; } PlaneNode;
typedef struct { PlaneNode *nodes; s128 *hit, *normal; } Planes;
extern Planes D_00553720;
extern void *D_005364E4;
s32 func_001CE870(void *, s128, s128, s32, s32, f32);
s32 func_001D2BC0(s128, s128, s32);

s32 func_001D2D68(s128 start, s128 end, s128 *hit, s128 *normal)
{
    s128 temp;
    s32 i, status, result = 0;
    Planes *planes = &D_00553720;
    /* Matching device: preserve the candidate count in s6 during traversal. */
    register s32 count __asm__("$22") = func_001CE870(D_005364E4, start, end, 0x70001000, 0x400, 0.0f);

    planes->hit = hit ? hit : &temp;
    planes->normal = normal ? normal : &temp;
    /* Initialize vf1 with the plane test tolerance used by func_001D2BC0. */
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.001953125f));
    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("vaddi.x $vf1,$vf1,I");
    for (i = 0; i < count; i++) {
        planes->nodes = ((PlaneNode **)0x70001000)[i];
        status = func_001D2BC0(start, end, 0);
        if (status == 1) {
            result = 1;
            break;
        }
        if (status == 2) {
            result = 2;
            end = *planes->hit;
        }
    }
    return result;
}
