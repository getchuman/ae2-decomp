/* More subroutines needed by GCC output code on some machines.  */
/* Compile this one with gcc.  */
/* Copyright (C) 1989, 1992, 1993, 1994, 1995, 1996, 1997, 1998, 1999,
   2000, 2001  Free Software Foundation, Inc.

This file is part of GCC.

GCC is free software; you can redistribute it and/or modify it under
the terms of the GNU General Public License as published by the Free
Software Foundation; either version 2, or (at your option) any later
version.

In addition to the permissions in the GNU General Public License, the
Free Software Foundation gives you unlimited permission to link the
compiled version of this file into combinations with other programs,
and to distribute those combinations without any restriction coming
from the use of this file.  (The General Public License restrictions
do apply in other respects; for example, they cover modification of
the file, and distribution when not linked into a combine
executable.)

GCC is distributed in the hope that it will be useful, but WITHOUT ANY
WARRANTY; without even the implied warranty of MERCHANTABILITY or
FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public License
for more details.

You should have received a copy of the GNU General Public License
along with GCC; see the file COPYING.  If not, write to the Free
Software Foundation, 59 Temple Place - Suite 330, Boston, MA
02111-1307, USA.  */

/* Global constructor and destructor walks, reconstructed for the EE
 * from retail and the libgcc2.c L__main section. The constructor table
 * at 0x004E5B70 is followed by the destructor table at 0x004E5B78. */
#include "common.h"

typedef void (*Callback)(void);

extern Callback *D_004E3D74;
extern int D_004E3D78;
extern char D_004E5B80[];
void *func_00390A50(void *);

void __do_global_dtors(void)
{
    while (*D_004E3D74) {
        Callback *current = D_004E3D74;
        D_004E3D74 = current + 1;
        (*current)();
    }
    if (!D_004E3D78) {
        D_004E3D78 = 1;
        func_00390A50(D_004E5B80);
    }
}

extern Callback D_004E5B70[];
extern char D_006144E8[];
void func_00390920(void *, void *);
int func_00391D88(Callback);

void __do_global_ctors(void)
{
    s64 count;
    int i;
    func_00390920(D_004E5B80, D_006144E8);
    count = (s32)D_004E5B70[0];
    if (count == -1)
        for (count = 0; D_004E5B70[count + 1]; count++) {}
    for (i = count; i; i--) D_004E5B70[i]();
    func_00391D88(__do_global_dtors);
}
