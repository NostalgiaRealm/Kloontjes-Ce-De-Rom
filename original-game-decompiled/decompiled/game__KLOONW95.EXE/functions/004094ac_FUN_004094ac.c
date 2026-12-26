
/* ==== FUN_004094ac @ 004094ac ==== 
 * signature: uint __stdcall FUN_004094ac(int param_1)
 * body: 004094ac-00409506
 */

uint FUN_004094ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = (int)(short)(~(ushort)(byte)((**(byte **)(param_1 + 0x58) &
                                       (&DAT_00527090)[*(short *)(param_1 + 0x5c)]) >>
                                      ((&DAT_00527094)[*(short *)(param_1 + 0x5c)] & 0x1f)) & 0xf);
  iVar1 = *(int *)(param_1 + 0x3a) + 2 + iVar2 * 8;
  local_8 = (uint)CONCAT12(*(undefined1 *)(iVar1 + 1),
                           CONCAT11(*(undefined1 *)(iVar1 + 3),
                                    *(undefined1 *)(*(int *)(param_1 + 0x3a) + 7 + iVar2 * 8)));
  return local_8;
}


