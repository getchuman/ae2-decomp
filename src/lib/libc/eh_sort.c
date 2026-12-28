/* Subroutines needed for unwinding stack frames for exception handling.  */
/* Copyright (C) 1997, 1998, 1999, 2000, 2001 Free Software Foundation, Inc.
   Contributed by Jason Merrill.

This file is part of GNU CC.

GNU CC is free software; you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation; either version 2, or (at your option)
any later version.

In addition to the permissions in the GNU General Public License, the
Free Software Foundation gives you unlimited permission to link the
compiled version of this file into combinations with other programs,
and to distribute those combinations without any restriction coming
from the use of this file.  (The General Public License restrictions
do apply in other respects; for example, they cover modification of
the file, and distribution when not linked into a combine
executable.)

GNU CC is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with GNU CC; see the file COPYING.  If not, write to
the Free Software Foundation, 59 Temple Place - Suite 330,
Boston, MA 02111-1307, USA.  */

/* Adapted 2026-12-26 for AE2's frame layout, fixed-width entry comparison,
   temporary allocation fallback and merge call. */
#include "eh_frame.h"
typedef FrameEntry fde;

void func_003902B0(EntryVector *, EntryVector *);
static inline int fde_compare(fde *a, fde *b)
{
    return a->start - b->start;
}

static inline void
fde_split (EntryVector *linear, EntryVector *erratic)
{
  extern fde *D_00614504;
  u32 count = linear->count;
  fde **chain_end = &D_00614504;
  u32 i, j, k;

  /* This should optimize out, but it is wise to make sure this assumption
     is correct. Should these have different sizes, we cannot cast between
     them and the overlaying onto ERRATIC will not work.  */
  if (sizeof (fde *) != sizeof (fde **))
    abort ();

  for (i = 0; i < count; i++)
    {
      fde **probe;

      for (probe = chain_end;
           probe != &D_00614504 && fde_compare (linear->data[i], *probe) < 0;
           probe = chain_end)
        {
          chain_end = (fde **)erratic->data[probe - linear->data];
          erratic->data[probe - linear->data] = NULL;
        }
      erratic->data[i] = (fde *)chain_end;
      chain_end = &linear->data[i];
    }

  /* Each entry in LINEAR which is part of the linear sequence we have
     discovered will correspond to a non-NULL entry in the chain we built in
     the ERRATIC array.  */
  for (i = j = k = 0; i < count; i++)
    if (erratic->data[i])
      linear->data[j++] = linear->data[i];
    else
      erratic->data[k++] = linear->data[i];
  linear->count = j;
  erratic->count = k;
}

/* This is O(n log(n)).  BSD/OS defines heapsort in stdlib.h, so we must
   use a name that does not conflict.  */

static inline void
frame_heapsort (EntryVector *erratic)
{
  /* For a description of this algorithm, see:
     Samuel P. Harbison, Guy L. Steele Jr.: C, a reference manual, 2nd ed.,
     p. 60-61. */
  fde ** a = erratic->data;
  /* A portion of the array is called a "heap" if for all i>=0:
     If i and 2i+1 are valid indices, then a[i] >= a[2i+1].
     If i and 2i+2 are valid indices, then a[i] >= a[2i+2]. */
#define SWAP(x,y) do { fde * tmp = x; x = y; y = tmp; } while (0)
  u32 n = erratic->count;
  u32 m = n;
  u32 i;

  while (m > 0)
    {
      /* Invariant: a[m..n-1] is a heap. */
      m--;
      for (i = m; 2*i+1 < n; )
        {
          if (2*i+2 < n
              && fde_compare (a[2*i+2], a[2*i+1]) > 0
              && fde_compare (a[2*i+2], a[i]) > 0)
            {
              SWAP (a[i], a[2*i+2]);
              i = 2*i+2;
            }
          else if (fde_compare (a[2*i+1], a[i]) > 0)
            {
              SWAP (a[i], a[2*i+1]);
              i = 2*i+1;
            }
          else
            break;
        }
    }
  while (n > 1)
    {
      /* Invariant: a[0..n-1] is a heap. */
      n--;
      SWAP (a[0], a[n]);
      for (i = 0; 2*i+1 < n; )
        {
          if (2*i+2 < n
              && fde_compare (a[2*i+2], a[2*i+1]) > 0
              && fde_compare (a[2*i+2], a[i]) > 0)
            {
              SWAP (a[i], a[2*i+2]);
              i = 2*i+2;
            }
          else if (fde_compare (a[2*i+1], a[i]) > 0)
            {
              SWAP (a[i], a[2*i+1]);
              i = 2*i+1;
            }
          else
            break;
        }
    }
#undef SWAP
}


FrameEntry **func_003903A8(EntrySort *accu, u32 count)
{
    if (accu->linear.data && accu->linear.count != count)
        abort();
    if (accu->erratic.data) {
        fde_split(&accu->linear, &accu->erratic);
        if (accu->linear.count + accu->erratic.count != count)
            abort();
        frame_heapsort(&accu->erratic);
        {
            /* Matching device: set a0 before the merge, releasing the heap cursor in t6. */
            register EntryVector *linear __asm__("$4") = &accu->linear;
            __asm__("" : : "r"(linear) : "$14");
            func_003902B0(linear, &accu->erratic);
        }
        free(accu->erratic.data);
    } else {
        frame_heapsort(&accu->linear);
    }
    return accu->linear.data;
}
