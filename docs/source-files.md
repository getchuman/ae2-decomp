# Original file and function names

92 functions of the game call `func_00249FA0(handle, file, line, function)`, some of them more than once. The last three
arguments are what `__FILE__`, `__LINE__` and `__FUNCTION__` give, so the executable still holds the names of 19 source files
and of these 92 functions. `tools/source_names.py` prints the list again.

**Proven**

- The names, and which function carries which. All files end in `.c` (see [C, not C++](setup.md#c-not-c)).
- The numbers are line numbers: in every file they rise with the address, in all 108 calls.
- The files do not overlap: in address order, every call from one file comes before the first call from the next.

**Guess**

- Every function between the first and the last call of a file belongs to that file, because a compiler keeps one
  file's functions together.
- The functions between two files in the table belong to one of the two, or to a file that makes no such call. The first
  line number shows how much source stands before the first call: the one in `m_rope.c` is on line 7541.
- A name from an inline function would be that function's name, not the caller's. Nothing here looks like it, as every
  function has only one name.

The code keeps its `func_` names for now.

| File | First to last function with a name | Functions from first to last | Lines |
|---|---|---:|---|
| `g_font.c` | 00193CB8 to 001958C0 | 55 | 399 to 1664 |
| `m_dvt.c` | 0020B528 to 0020B850 | 5 | 852 to 1042 |
| `m_brief.c` | 0020E920 to 002164D0 | 73 | 2449 to 6412 |
| `m_card.c` | 00217188 to 00220F88 | 51 | 1152 to 7802 |
| `m_card_save.c` | 00221618 | 1 | 359 |
| `m_common.c` | 00225950 to 00228310 | 14 | 3098 to 4102 |
| `m_eff.c` | 00228E10 to 00229048 | 4 | 96 to 141 |
| `m_etc.c` | 0022A668 to 0022C6E0 | 6 | 603 to 1500 |
| `m_bon_editor.c` | 002352B8 | 1 | 2243 |
| `m_msg.c` | 00236060 to 0023AC50 | 77 | 500 to 3361 |
| `m_option.c` | 0023E308 | 1 | 1487 |
| `m_pause.c` | 00242FB8 to 00245BF0 | 15 | 2566 to 4194 |
| `m_query_win.c` | 00247090 | 1 | 421 |
| `m_win.c` | 0024A218 to 0024CF28 | 69 | 270 to 2087 |
| `m_rope.c` | 0025CD20 to 002632B0 | 92 | 7541 to 11325 |
| `m_staff_roll.c` | 00264EE0 to 00266250 | 12 | 1002 to 1697 |
| `m_game_over.c` | 00267948 to 00268C60 | 19 | 725 to 1461 |
| `m_sp.c` | 002694F0 | 1 | 293 |
| `m_timer.c` | 0026C7F8 to 0026D300 | 19 | 499 to 820 |

Together 516 functions. In address order the names are:

| Function | File | Line | Original name |
|---|---|---:|---|
| `func_00193CB8` | `g_font.c` | 399 | `FntEnum2ListBox` |
| `func_00194F00` | `g_font.c` | 1306 | `_FntMsgReq` |
| `func_00195840` | `g_font.c` | 1645 | `push_1byte_code` |
| `func_001958C0` | `g_font.c` | 1664 | `scan_1byte_code` |
| `func_0020B528` | `m_dvt.c` | 852, 858 | `CDvt_OnOpen` |
| `func_0020B850` | `m_dvt.c` | 986, 1040, 1042 | `WinProcDvt` |
| `func_0020E920` | `m_brief.c` | 2449 | `WinProcFireScore` |
| `func_00214520` | `m_brief.c` | 5241 | `WinProcDance` |
| `func_002164D0` | `m_brief.c` | 6412 | `WinProcScore` |
| `func_00217188` | `m_card.c` | 1152 | `WinProcMemCardLoad` |
| `func_002174F0` | `m_card.c` | 1306, 1465, 1501, 1543, 1856, 1927, 1998, 2428 | `WinProcMcCommand` |
| `func_0021A208` | `m_card.c` | 4345 | `CMemCardMenu_Regular` |
| `func_0021D2B8` | `m_card.c` | 5771 | `WinProcMemCardMenu` |
| `func_0021DAF0` | `m_card.c` | 6074 | `WinProcBrief` |
| `func_00220F88` | `m_card.c` | 7802 | `WinProcMemSeq` |
| `func_00221618` | `m_card_save.c` | 359 | `WinProcMemCardSave` |
| `func_00225950` | `m_common.c` | 3098 | `AutoModel_Alloc` |
| `func_00225DC8` | `m_common.c` | 3192 | `AutoModel_SetL2W_Matrix` |
| `func_00225E60` | `m_common.c` | 3204 | `AutoModel_IsClipIn` |
| `func_002260B0` | `m_common.c` | 3218 | `AutoModel_DrawKick` |
| `func_00228310` | `m_common.c` | 4102 | `WinProcPoint` |
| `func_00228E10` | `m_eff.c` | 96, 112 | `SH_PARTICLE_Alloc` |
| `func_00228F88` | `m_eff.c` | 123 | `SH_PARTICLE_SetPos` |
| `func_00228FF0` | `m_eff.c` | 132 | `SH_PARTICLE_SetType` |
| `func_00229048` | `m_eff.c` | 141 | `SH_PARTICLE_Exe` |
| `func_0022A668` | `m_etc.c` | 603 | `WinProcSaruRadar` |
| `func_0022C6E0` | `m_etc.c` | 1500 | `WinProcCommonSprite` |
| `func_002352B8` | `m_bon_editor.c` | 2243 | `WinProcDanceApp` |
| `func_00236060` | `m_msg.c` | 500 | `CMesWin_OnGetTexInfo` |
| `func_00237678` | `m_msg.c` | 1367 | `WinProcMes` |
| `func_0023AA78` | `m_msg.c` | 3302, 3305 | `CFontStyle_OnOpen` |
| `func_0023AC50` | `m_msg.c` | 3361 | `WinProcFontStyle` |
| `func_0023E308` | `m_option.c` | 1487 | `WinProcOption` |
| `func_00242FB8` | `m_pause.c` | 2566 | `WinProcPauseMenu` |
| `func_00244348` | `m_pause.c` | 3451 | `WinProcBrokenBis` |
| `func_00245BF0` | `m_pause.c` | 4194 | `WinProcMechaInfo` |
| `func_00247090` | `m_query_win.c` | 421 | `WinProcQuery` |
| `func_0024A218` | `m_win.c` | 270 | `cbEnumGWinEnumByGroup` |
| `func_0024A360` | `m_win.c` | 336 | `cbEnumPostMsg` |
| `func_0024A480` | `m_win.c` | 413 | `WinProcTest` |
| `func_0024AFB8` | `m_win.c` | 818 | `WinAllocLocalMem` |
| `func_0024B058` | `m_win.c` | 832 | `WinFreeLocalMem` |
| `func_0024B0B8` | `m_win.c` | 844, 853 | `WinGetLocalMem` |
| `func_0024B1B0` | `m_win.c` | 890 | `WinProcDefDestruct` |
| `func_0024B240` | `m_win.c` | 927 | `WinPostMsg` |
| `func_0024B408` | `m_win.c` | 1045 | `WinProcDelay` |
| `func_0024B670` | `m_win.c` | 1125 | `WinProcDef` |
| `func_0024BCD0` | `m_win.c` | 1324 | `WinSetProc` |
| `func_0024BD50` | `m_win.c` | 1345 | `WinSetPreProc` |
| `func_0024BDB8` | `m_win.c` | 1356 | `WinChkValid` |
| `func_0024BE08` | `m_win.c` | 1365 | `WinSetNameID` |
| `func_0024BE70` | `m_win.c` | 1382 | `WinAllocSpBMP` |
| `func_0024BFA8` | `m_win.c` | 1405 | `WinGetSpBMP` |
| `func_0024C020` | `m_win.c` | 1423, 1432 | `WinSetGroupName` |
| `func_0024C0F8` | `m_win.c` | 1448 | `WinGetGroupName` |
| `func_0024C158` | `m_win.c` | 1466 | `WinSetRegularDrawKick` |
| `func_0024C1D0` | `m_win.c` | 1503 | `WinSetPos` |
| `func_0024C240` | `m_win.c` | 1530 | `WinSetSize` |
| `func_0024C2B0` | `m_win.c` | 1558 | `WinGetPosView` |
| `func_0024C320` | `m_win.c` | 1574 | `WinGetPos` |
| `func_0024C380` | `m_win.c` | 1590 | `WinGetSizeView` |
| `func_0024C3E0` | `m_win.c` | 1608 | `WinSetSizeView` |
| `func_0024C450` | `m_win.c` | 1625 | `WinGetSize` |
| `func_0024C4B0` | `m_win.c` | 1645 | `WinSetPriority` |
| `func_0024C528` | `m_win.c` | 1668 | `WinGetPriority` |
| `func_0024C588` | `m_win.c` | 1682 | `WinSetAlpha` |
| `func_0024C710` | `m_win.c` | 1755 | `WinSetShadowAjust` |
| `func_0024C778` | `m_win.c` | 1772 | `WinSetShake` |
| `func_0024C828` | `m_win.c` | 1807 | `WinSetMargin` |
| `func_0024C890` | `m_win.c` | 1825 | `WinGetMargin` |
| `func_0024C8F0` | `m_win.c` | 1839 | `WinSetNCal` |
| `func_0024CAA8` | `m_win.c` | 1923 | `WinKill` |
| `func_0024CB28` | `m_win.c` | 1942 | `WinKillDelay` |
| `func_0024CB90` | `m_win.c` | 1965 | `WinCreate` |
| `func_0024CEA8` | `m_win.c` | 2071 | `WinDvt` |
| `func_0024CF28` | `m_win.c` | 2087 | `CWin_ReadDVT` |
| `func_0025CD20` | `m_rope.c` | 7541 | `WinProcEditor` |
| `func_0025E218` | `m_rope.c` | 8251 | `WinProcEne` |
| `func_00262A90` | `m_rope.c` | 10984 | `CRope_RecordOnReset` |
| `func_00262BB0` | `m_rope.c` | 11031 | `CRope_ReqLoadPkt` |
| `func_00262D90` | `m_rope.c` | 11096 | `CRope_ReqSavePkt` |
| `func_00262F50` | `m_rope.c` | 11128 | `CRope_ReqSave2File` |
| `func_00263008` | `m_rope.c` | 11153 | `CRope_ReqLoadFromFile` |
| `func_002632B0` | `m_rope.c` | 11325 | `WinProcRope` |
| `func_00264EE0` | `m_staff_roll.c` | 1002 | `CStaffRoll_MsgAccept` |
| `func_00265610` | `m_staff_roll.c` | 1218 | `WinProcStaffRoll` |
| `func_00266250` | `m_staff_roll.c` | 1697 | `WinProcMemSeq` |
| `func_00267948` | `m_game_over.c` | 725, 751, 779 | `cbGameOverSP` |
| `func_00268C60` | `m_game_over.c` | 1461 | `WinProcGameOver` |
| `func_002694F0` | `m_sp.c` | 293 | `WinProcSprite` |
| `func_0026C7F8` | `m_timer.c` | 499 | `WinProcTimer` |
| `func_0026D300` | `m_timer.c` | 820 | `WinProcCntDown` |
