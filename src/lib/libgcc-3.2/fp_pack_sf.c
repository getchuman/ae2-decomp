/* ae2-decomp: single-precision pack reconstructed with the types from fp-bit.h.
   The EE code treats exponent 128 as finite and drops all seven guard bits. */
#define FLOAT_BIT_ORDER_MISMATCH
#define US_SOFTWARE_GOFAST
#define FINE_GRAINED_LIBRARIES
#define FLOAT
#define L_pack_sf
#include "tconfig.h"
#include "fp-bit.h"

static inline int iszero(fp_number_type *src) { return src->class == CLASS_ZERO; }

FLO_type
pack_d (fp_number_type *src)
{
  FLO_union_type result;
  fractype fraction = src->fraction.ll;
  int sign = src->sign;
  int exp = 0;

  if (iszero(src))
    fraction = 0;
  else if (fraction != 0)
    {
      if (src->normal_exp < -126)
        fraction = 0;
      else if (src->normal_exp > 128
               || (src->normal_exp == 128 && (fraction >= FRACHIGH)))
        {
          exp = EXPMAX;
          fraction = 0;
        }
      else
        {
          exp = src->normal_exp + EXPBIAS;
          fraction >>= NGARDS;
        }
    }
  result.bits.fraction = fraction;
  result.bits.exp = exp;
  result.bits.sign = sign;
  return result.value;
}
