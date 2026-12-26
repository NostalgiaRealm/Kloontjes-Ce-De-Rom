
/* ==== FUN_004a2e9d @ 004a2e9d ==== 
 * signature: undefined __stdcall FUN_004a2e9d(void)
 * body: 004a2e9d-004a2edb
 */

void FUN_004a2e9d(void)

{
  int iVar1;
  
  if ((*(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20) == 8) &&
     (iVar1 = FUN_0043808a(s_Palette_005299c4,s_PatchWindowsColors_005299cc,1), iVar1 != 0)) {
    DAT_005299ac = 1;
    return;
  }
  DAT_005299ac = 0;
  return;
}


