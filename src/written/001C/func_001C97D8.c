#include "common.h"

/* The cofactors of one column: the matrix is in vf1-vf4, and vf5 holds four ones. */
#define COFACTORS(column, A, B)                                                                    \
    __asm__ volatile("vopmula.xyz ACC,$vf3,$vf4\n\tvopmsub.xyz $vf10,$vf4,$vf3\n\t"                 \
                     "vopmula.xyz ACC,$vf3,$vf4\n\tvopmsub.xyz $vf11,$vf4,$vf3\n\t"                 \
                     "vopmula.xyz ACC,$vf2,$vf4\n\tvopmsub.xyz $vf12,$vf4,$vf2\n\t"                 \
                     "vopmula.xyz ACC,$vf2,$vf3\n\tvopmsub.xyz $vf13,$vf3,$vf2\n\t"                 \
                     "vmul.xyz $vf10,$vf2,$vf10\n\tvmul.xyz $vf11,$vf1,$vf11\n\t"                   \
                     "vmul.xyz $vf12,$vf1,$vf12\n\tvmul.xyz $vf13,$vf1,$vf13\n\t"                   \
                     "vmula.xyzw ACC,$vf5," column "\n\t"                                           \
                     A "ax.x ACC,$vf5,$vf10x\n\t" A "ay.x ACC,$vf5,$vf10y\n\t" A "az.x ACC,$vf5,$vf10z\n\t" \
                     B "ax.y ACC,$vf5,$vf11x\n\t" B "ay.y ACC,$vf5,$vf11y\n\t" B "az.y ACC,$vf5,$vf11z\n\t" \
                     A "ax.z ACC,$vf5,$vf12x\n\t" A "ay.z ACC,$vf5,$vf12y\n\t" A "az.z ACC,$vf5,$vf12z\n\t" \
                     B "ax.w ACC,$vf5,$vf13x\n\t" B "ay.w ACC,$vf5,$vf13y\n\t" B "az.w ACC,$vf5,$vf13z\n\t" \
                     "vmaddx.xyzw " column ",$vf0,$vf0x")
#define NEXT_COLUMN()                                                                              \
    __asm__ volatile("vmr32.xyzw $vf1,$vf1\n\tvmr32.xyzw $vf2,$vf2\n\tvmr32.xyzw $vf3,$vf3\n\tvmr32.xyzw $vf4,$vf4")

/* Inverts the matrix in vf1-vf4. */
void func_001C97D8(void) {
    __asm__ volatile("vsub.xyzw $vf6,$vf6,$vf6\n\tvsub.xyzw $vf7,$vf7,$vf7\n\tvsub.xyzw $vf8,$vf8,$vf8\n\t"
                     "vsub.xyzw $vf9,$vf9,$vf9\n\tvaddw.xyzw $vf5,$vf6,$vf0w");
    COFACTORS("$vf9", "vmsub", "vmadd");
    NEXT_COLUMN();
    COFACTORS("$vf6", "vmadd", "vmsub");
    NEXT_COLUMN();
    COFACTORS("$vf7", "vmsub", "vmadd");
    NEXT_COLUMN();
    COFACTORS("$vf8", "vmadd", "vmsub");
    /* the first row times the first column is the determinant */
    __asm__ volatile("vmr32.xyzw $vf1,$vf1\n\tvmulax.x ACC,$vf6,$vf1x\n\tvmadday.x ACC,$vf7,$vf1y\n\t"
                     "vmaddaz.x ACC,$vf8,$vf1z\n\tvmaddw.x $vf1,$vf9,$vf1w\n\tvdiv Q,$vf0w,$vf1x\n\tvwaitq\n\t"
                     "vmulq.xyzw $vf1,$vf6,Q\n\tvmulq.xyzw $vf2,$vf7,Q\n\tvmulq.xyzw $vf3,$vf8,Q\n\tvmulq.xyzw $vf4,$vf9,Q");
}
