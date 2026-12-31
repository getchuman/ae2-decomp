#ifndef MMI_H
#define MMI_H
#include "common.h"

/* The 128-bit "multimedia" instructions, one macro each; in _0b, _a0 and _00 the first, second or both operands are $zero.
   The compiler also has most of them built in (__builtin_mips5900_pextub and so on, on its own vector types v16qi, v8hi, v4si and
   v2di); func_00349D88 uses those. A built-in puts a zero into a register, so the forms with $zero stay as they are here. */

#define pextlw(a, b) ({ s128 r_; __asm__("pextlw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pextuw(a, b) ({ s128 r_; __asm__("pextuw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pextlh(a, b) ({ s128 r_; __asm__("pextlh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pextuh(a, b) ({ s128 r_; __asm__("pextuh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pextlb(a, b) ({ s128 r_; __asm__("pextlb %0,%2,%1" : "=r"(r_) : "r"(b), "r"(a)); r_; }) /* the result takes the register of b */
#define pextub(a, b) ({ s128 r_; __asm__("pextub %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define ppacw(a, b) ({ s128 r_; __asm__("ppacw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define ppach(a, b) ({ s64 r_; __asm__("ppach %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define ppacb(a, b) ({ s128 r_; __asm__("ppacb %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pcpyld(a, b) ({ s128 r_; __asm__("pcpyld %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pcpyud(a, b) ({ s128 r_; __asm__("pcpyud %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pceqw(a, b) ({ s128 r_; __asm__("pceqw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pceqh(a, b) ({ s128 r_; __asm__("pceqh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pceqb(a, b) ({ s128 r_; __asm__("pceqb %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pcgtw(a, b) ({ s128 r_; __asm__("pcgtw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pcgth(a, b) ({ s128 r_; __asm__("pcgth %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pand(a, b) ({ s128 r_; __asm__("pand %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define por(a, b) ({ s128 r_; __asm__("por %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pxor(a, b) ({ s128 r_; __asm__("pxor %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pnor(a, b) ({ s128 r_; __asm__("pnor %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define paddw(a, b) ({ s128 r_; __asm__("paddw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define paddh(a, b) ({ s128 r_; __asm__("paddh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define paddb(a, b) ({ s128 r_; __asm__("paddb %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define psubw(a, b) ({ s128 r_; __asm__("psubw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define psubh(a, b) ({ s128 r_; __asm__("psubh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define psubb(a, b) ({ s128 r_; __asm__("psubb %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pminw(a, b) ({ s128 r_; __asm__("pminw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pmaxw(a, b) ({ s128 r_; __asm__("pmaxw %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pminh(a, b) ({ s128 r_; __asm__("pminh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pmaxh(a, b) ({ s128 r_; __asm__("pmaxh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define pinteh(a, b) ({ s128 r_; __asm__("pinteh %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define qfsrv(a, b) ({ s128 r_; __asm__("qfsrv %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })
#define ppacwn(a, b) ({ s128 r_; __asm__ volatile("nop"); __asm__("ppacw %0,%2,%1" : "=r"(r_) : "r"(b), "r"(a)); r_; })
#define pextlw_0b(b) ({ s128 r_; __asm__("pextlw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextlw_a0(a) ({ s128 r_; __asm__("pextlw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextlw_00() ({ s128 r_; __asm__("pextlw %0,$0,$0" : "=r"(r_)); r_; })
#define pextuw_0b(b) ({ s128 r_; __asm__("pextuw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextuw_a0(a) ({ s128 r_; __asm__("pextuw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextuw_00() ({ s128 r_; __asm__("pextuw %0,$0,$0" : "=r"(r_)); r_; })
#define pextlh_0b(b) ({ s128 r_; __asm__("pextlh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextlh_a0(a) ({ s128 r_; __asm__("pextlh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextlh_00() ({ s128 r_; __asm__("pextlh %0,$0,$0" : "=r"(r_)); r_; })
#define pextuh_0b(b) ({ s128 r_; __asm__("pextuh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextuh_a0(a) ({ s128 r_; __asm__("pextuh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextuh_00() ({ s128 r_; __asm__("pextuh %0,$0,$0" : "=r"(r_)); r_; })
#define pextlb_0b(b) ({ s128 r_; __asm__("pextlb %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextlb_a0(a) ({ s128 r_; __asm__("pextlb %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextlb_00() ({ s128 r_; __asm__("pextlb %0,$0,$0" : "=r"(r_)); r_; })
#define pextub_0b(b) ({ s128 r_; __asm__("pextub %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pextub_a0(a) ({ s128 r_; __asm__("pextub %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pextub_00() ({ s128 r_; __asm__("pextub %0,$0,$0" : "=r"(r_)); r_; })
#define ppacw_0b(b) ({ s128 r_; __asm__("ppacw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define ppacw_a0(a) ({ s128 r_; __asm__("ppacw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define ppacw_00() ({ s128 r_; __asm__("ppacw %0,$0,$0" : "=r"(r_)); r_; })
#define ppach_0b(b) ({ s64 r_; __asm__("ppach %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define ppach_a0(a) ({ s64 r_; __asm__("ppach %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define ppach_00() ({ s64 r_; __asm__("ppach %0,$0,$0" : "=r"(r_)); r_; })
#define ppacb_0b(b) ({ s128 r_; __asm__("ppacb %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define ppacb_a0(a) ({ s128 r_; __asm__("ppacb %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define ppacb_00() ({ s128 r_; __asm__("ppacb %0,$0,$0" : "=r"(r_)); r_; })
#define pcpyld_0b(b) ({ s128 r_; __asm__("pcpyld %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pcpyld_a0(a) ({ s128 r_; __asm__("pcpyld %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pcpyld_00() ({ s128 r_; __asm__("pcpyld %0,$0,$0" : "=r"(r_)); r_; })
#define pcpyud_0b(b) ({ s128 r_; __asm__("pcpyud %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pcpyud_a0(a) ({ s128 r_; __asm__("pcpyud %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pcpyud_00() ({ s128 r_; __asm__("pcpyud %0,$0,$0" : "=r"(r_)); r_; })
#define pceqw_0b(b) ({ s128 r_; __asm__("pceqw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pceqw_a0(a) ({ s128 r_; __asm__("pceqw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pceqw_00() ({ s128 r_; __asm__("pceqw %0,$0,$0" : "=r"(r_)); r_; })
#define pceqh_0b(b) ({ s128 r_; __asm__("pceqh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pceqh_a0(a) ({ s128 r_; __asm__("pceqh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pceqh_00() ({ s128 r_; __asm__("pceqh %0,$0,$0" : "=r"(r_)); r_; })
#define pceqb_0b(b) ({ s128 r_; __asm__("pceqb %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pceqb_a0(a) ({ s128 r_; __asm__("pceqb %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pceqb_00() ({ s128 r_; __asm__("pceqb %0,$0,$0" : "=r"(r_)); r_; })
#define pcgtw_0b(b) ({ s128 r_; __asm__("pcgtw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pcgtw_a0(a) ({ s128 r_; __asm__("pcgtw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pcgtw_00() ({ s128 r_; __asm__("pcgtw %0,$0,$0" : "=r"(r_)); r_; })
#define pcgth_0b(b) ({ s128 r_; __asm__("pcgth %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pcgth_a0(a) ({ s128 r_; __asm__("pcgth %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pcgth_00() ({ s128 r_; __asm__("pcgth %0,$0,$0" : "=r"(r_)); r_; })
#define pand_0b(b) ({ s128 r_; __asm__("pand %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pand_a0(a) ({ s128 r_; __asm__("pand %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pand_00() ({ s128 r_; __asm__("pand %0,$0,$0" : "=r"(r_)); r_; })
#define pxor_0b(b) ({ s128 r_; __asm__("pxor %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pxor_a0(a) ({ s128 r_; __asm__("pxor %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pxor_00() ({ s128 r_; __asm__("pxor %0,$0,$0" : "=r"(r_)); r_; })
#define pnor_0b(b) ({ s128 r_; __asm__("pnor %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pnor_a0(a) ({ s128 r_; __asm__("pnor %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pnor_00() ({ s128 r_; __asm__("pnor %0,$0,$0" : "=r"(r_)); r_; })
#define paddw_0b(b) ({ s128 r_; __asm__("paddw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define paddw_a0(a) ({ s128 r_; __asm__("paddw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define paddw_00() ({ s128 r_; __asm__("paddw %0,$0,$0" : "=r"(r_)); r_; })
#define paddh_0b(b) ({ s128 r_; __asm__("paddh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define paddh_a0(a) ({ s128 r_; __asm__("paddh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define paddh_00() ({ s128 r_; __asm__("paddh %0,$0,$0" : "=r"(r_)); r_; })
#define paddb_0b(b) ({ s128 r_; __asm__("paddb %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define paddb_a0(a) ({ s128 r_; __asm__("paddb %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define paddb_00() ({ s128 r_; __asm__("paddb %0,$0,$0" : "=r"(r_)); r_; })
#define psubw_0b(b) ({ s128 r_; __asm__("psubw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define psubw_a0(a) ({ s128 r_; __asm__("psubw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define psubw_00() ({ s128 r_; __asm__("psubw %0,$0,$0" : "=r"(r_)); r_; })
#define psubh_0b(b) ({ s128 r_; __asm__("psubh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define psubh_a0(a) ({ s128 r_; __asm__("psubh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define psubh_00() ({ s128 r_; __asm__("psubh %0,$0,$0" : "=r"(r_)); r_; })
#define psubb_0b(b) ({ s128 r_; __asm__("psubb %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define psubb_a0(a) ({ s128 r_; __asm__("psubb %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define psubb_00() ({ s128 r_; __asm__("psubb %0,$0,$0" : "=r"(r_)); r_; })
#define pminw_0b(b) ({ s128 r_; __asm__("pminw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pminw_a0(a) ({ s128 r_; __asm__("pminw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pminw_00() ({ s128 r_; __asm__("pminw %0,$0,$0" : "=r"(r_)); r_; })
#define pmaxw_0b(b) ({ s128 r_; __asm__("pmaxw %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pmaxw_a0(a) ({ s128 r_; __asm__("pmaxw %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pmaxw_00() ({ s128 r_; __asm__("pmaxw %0,$0,$0" : "=r"(r_)); r_; })
#define pminh_0b(b) ({ s128 r_; __asm__("pminh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pminh_a0(a) ({ s128 r_; __asm__("pminh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pminh_00() ({ s128 r_; __asm__("pminh %0,$0,$0" : "=r"(r_)); r_; })
#define pmaxh_0b(b) ({ s128 r_; __asm__("pmaxh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pmaxh_a0(a) ({ s128 r_; __asm__("pmaxh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pmaxh_00() ({ s128 r_; __asm__("pmaxh %0,$0,$0" : "=r"(r_)); r_; })
#define pinteh_0b(b) ({ s128 r_; __asm__("pinteh %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define pinteh_a0(a) ({ s128 r_; __asm__("pinteh %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define pinteh_00() ({ s128 r_; __asm__("pinteh %0,$0,$0" : "=r"(r_)); r_; })
#define qfsrv_0b(b) ({ s128 r_; __asm__("qfsrv %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })
#define qfsrv_a0(a) ({ s128 r_; __asm__("qfsrv %0,%1,$0" : "=r"(r_) : "r"(a)); r_; })
#define qfsrv_00() ({ s128 r_; __asm__("qfsrv %0,$0,$0" : "=r"(r_)); r_; })
#define prot3w(a) ({ s128 r_; __asm__("prot3w %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pexew(a) ({ s128 r_; __asm__("pexew %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pexcw(a) ({ s128 r_; __asm__("pexcw %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pexch(a) ({ s128 r_; __asm__("pexch %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pexeh(a) ({ s128 r_; __asm__("pexeh %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define prevh(a) ({ s128 r_; __asm__("prevh %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pcpyh(a) ({ s128 r_; __asm__("pcpyh %0,%1" : "=r"(r_) : "r"(a)); r_; })
#define pabsw(a) ({ s128 r_; __asm__("pabsw %0,%1" : "=r"(r_) : "r"(a)); r_; })
/* The low 32 bits (x) of a 128-bit value, as an integer or a float: one instruction, which 798 functions show. That the
   original used inline assembly is an inference. C forms tried without success: a cast to s32, u32, s64 or u64, a shift,
   a mask, a union with words or doublewords, a pointer to the value, empty assembly. Only for values that are 128 bits wide. */
#define NEEDS_128_BITS(v) typedef char needs_128_bits[sizeof(v) == 16 ? 1 : -1]
#define low_word(v) ({ s32 r_; NEEDS_128_BITS(v); __asm__("sll %0,%1,0" : "=r"(r_) : "r"(v)); r_; })
#define low_float(v) ({ f32 r_; NEEDS_128_BITS(v); __asm__("sll %0,%1,0" : "=r"(r_) : "r"(v)); r_; })
/* The low 64 bits of a 128-bit value.
   matching device: the compiler does not write "or rd, rs, $0" for this, and no form in C gives it. The game has it 15 times in 10 functions,
   always with a value that is 128 bits wide: from lq or qmfc2, a parameter, or a register that qfsrv uses next. bullet_create */
#define low_long(v) ({ s64 r_; NEEDS_128_BITS(v); __asm__("or %0,%1,$0" : "=r"(r_) : "r"(v)); r_; })
/* all ones if the vector is not zero, else 0. 298 functions show this block, always with these six instructions.
   The compiler loads -1 with li and has no 128-bit compare, so inline assembly in the original is an inference. The conditional
   move belongs to it: written as an if, the compiler moves other instructions in between. */
static inline s32 vec_is_nonzero(s128 v) {
    s32 r;
    s128 e;
    __asm__("pceqw %0,$0,%1" : "=r"(e) : "r"(v));
    __asm__("not %0,$0" : "=r"(r));
    __asm__("pnor %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__("ppach %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__("movz %0,$0,%1" : "+r"(r) : "r"(e));
    return r;
}
/* all ones if the vector is zero, else 0. 298 functions show this sequence.
   The compiler loads -1 with li and has no 128-bit compare, so inline assembly in the original is an inference */
static inline s32 vec_is_zero(s128 v) {
    s32 r;
    s128 e;
    __asm__("pceqw %0,$0,%1" : "=r"(e) : "r"(v));
    __asm__("not %0,$0" : "=r"(r));
    __asm__("pnor %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__("ppach %0,$0,%1" : "=r"(e) : "r"(e));
    __asm__("movn %0,$0,%1" : "+r"(r) : "r"(e));
    return r;
}
/* v, or d if v is zero: both halves are exchanged under the test of vec_is_zero, and the test stands between them. The compiler has
   no conditional move of 128 bits, and with one of 64 bits in C it needs a copy of v. Four places in three functions show the
   block. func_001C28D8 */
static inline s128 vec_or(s128 v, s128 d) {
    s64 high_d = pcpyud_a0(d);
    s64 high = pcpyud_a0(v);
    s64 p = ppach_0b(pnor_0b(pceqw_0b(v)));

    __asm__("movz %0,%1,%2" : "+r"(v) : "r"(d), "r"(p));
    __asm__("movz %0,%1,%2" : "+r"(high) : "r"(high_d), "r"(p));
    return pcpyld(high, v);
}

/* 1 if two 128-bit values are equal; 213 functions show this sequence. The nor stands directly after the ppach in 494 of 498 places in the
   game; written in C, the compiler moves other instructions in between. btrap_settings_load */
static inline s32 vec_equal(s128 a, s128 b) {
    s64 p;
    s128 e;
    __asm__("pceqw %0,%1,%2" : "=r"(e) : "r"(a), "r"(b));
    __asm__("ppach %0,$0,%1" : "=r"(p) : "r"(e));
    __asm__("nor %0,$0,%1" : "=r"(p) : "r"(p));
    return p == 0;
}

/* A vector of which only x is not 0. */
static inline s128 vec_only_x(f32 x) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(x));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* A vector of which only y is not 0. */
static inline s128 vec_only_y(f32 y) {
    s128 r;

    __asm__("pextlw %0,%1,$0" : "=r"(r) : "r"(y));
    __asm__("pcpyld %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* A color from four floats, as vec_set below. A function of its own is an inference: the last instruction has its operands in the other order there. */
static inline s128 color_set(f32 r, f32 g, f32 b, f32 a) {
    s128 low, high;

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(r), "r"(g));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(b), "r"(a));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%1,%2" : "=r"(low) : "r"(high), "r"(low));
    return low;
}

/* A vector of four floats. An inline function: the game packs x and y first, then z and w. */
static inline s128 vec_set(f32 x, f32 y, f32 z, f32 w) {
    s128 low, high;

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

/* The same number four times. */
static inline s128 vec_splat(f32 x) {
    s128 r;

    __asm__("ppacw %0,%1,%1" : "=r"(r) : "r"(x));
    __asm__("ppacw %0,%1,%1" : "=r"(r) : "r"(r));
    return r;
}

/* The same with four integers. */
static inline s128 vec_words(s32 x, s32 y, s32 z, s32 w) {
    s128 low, high;

    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(x), "r"(y));
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(z), "r"(w));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

/*
 * A vector with one component replaced; which one is x, y, z or w follows from the position in the register.
 * The _word_ forms take 32 bits that are no float.
 */
static inline s128 vec_with_x(s128 v, f32 x) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    __asm__("prot3w %0,%1" : "=r"(low) : "r"(low));
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%1,%2" : "=r"(low) : "r"(high), "r"(low));
    return low;
}

static inline s128 vec_with_y(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%1,%2" : "=r"(high) : "r"(high), "r"(low));
    return high;
}

/* matching device: vec_with_y with the upper half and the result in one variable, set by the instructions themselves. The game then
   takes the upper half anew inside a loop, or copies it where two of these follow each other. player_title_step, func_00276670 */
static inline s128 vec_with_y_in_high(s128 v, f32 y) {
    s128 low = pextlw(y, v);
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(high) : "r"(high), "r"(low));
    return high;
}

static inline s128 vec_with_z(s128 v, f32 z) {
    s128 high = pcpyud(v, v);
    high = prot3w(pextlw(z, high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

/* matching device: vec_with_z with the upper half and the result in one variable, set by the instructions themselves.
   boss_set_place_flat, func_0016F380, func_0014E040 */
static inline s128 vec_with_z_in_high(s128 v, f32 z) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%1,%2" : "=r"(high) : "r"(high), "r"(v));
    return high;
}

/* matching device: vec_with_z in single instructions with the result in the variable of v. The game takes the upper half of the same
   vector anew here, while vec_with_z shares it. bs_pink_psychic_create, func_001791D8 */
static inline s128 vec_with_z_in_place(s128 v, f32 z) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

static inline s128 vec_with_w(s128 v, f32 w) {
    s128 high;

    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

static inline s128 vec_with_word_x(s128 v, s32 x) {
    s128 low;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    __asm__("prot3w %0,%1" : "=r"(low) : "r"(low));
    __asm__("pcpyud %0,%1,%1" : "=r"(v) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(low) : "r"(v), "r"(low));
    return low;
}

static inline s128 vec_with_word_y(s128 v, s32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    return pcpyld(high, low);
}

static inline s128 vec_with_word_z(s128 v, s32 z) {
    s128 high = pcpyud(v, v);
    high = prot3w(pextlw(z, high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

static inline s128 vec_with_word_w(s128 v, s32 w) {
    s128 high = prot3w(ppacw(w, v));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

/* One component of a vector as a float, read through memory: sq to the stack, then lwc1. */
typedef union {
    s128 v;
    f32 f[4];
    s32 w[4];
    s64 d[2];
} VecUnion;

static inline f32 vec_x(s128 v) {
    VecUnion u;
    u.v = v;
    return u.f[0];
}

static inline f32 vec_y(s128 v) {
    VecUnion u;
    u.v = v;
    return u.f[1];
}

static inline f32 vec_z(s128 v) {
    VecUnion u;
    u.v = v;
    return u.f[2];
}

static inline f32 vec_w(s128 v) {
    VecUnion u;
    u.v = v;
    return u.f[3];
}

/* The vector with y = 0: flat on the ground. On a 128-bit register `and` leaves the upper half alone, and the compiler has
   no operation of its own for that ("unsupported wide integer operation"); through a union it goes to the stack. The register
   is input and output in one: only then does the upper half stay the vector's. */
static inline s128 vec_drop_y(s128 v) {
    __asm__("and %0,%0,%1" : "+r"(v) : "r"(0xFFFFFFFFULL));
    return v;
}

/*
 * Byte i of v: a character of a name. The result has eight bits, the compiler extends it itself (001BA9A0).
 * matching device: the compiler does not write "or rd, $0, rs" for a copy, and no form in C gives it. The game has it 15 times in 9
 * functions, always right behind this mtsab and qfsrv, and nowhere else, so it was most likely part of the original's inline code.
 */
static inline s8 vec_from_byte(s128 v, s32 i) {
    s8 result;

    __asm__ volatile("mtsab %0,0" : : "r"(i));
    __asm__("qfsrv %0,$0,%1" : "=r"(v) : "r"(v));
    __asm__("or %0,$0,%1" : "=r"(result) : "r"(v));
    return result;
}

#endif
