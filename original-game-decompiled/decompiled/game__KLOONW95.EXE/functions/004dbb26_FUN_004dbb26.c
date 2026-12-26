
/* ==== FUN_004dbb26 @ 004dbb26 ==== 
 * signature: undefined __stdcall FUN_004dbb26(int param_1, byte param_2)
 * body: 004dbb26-004dbb56
 */

void FUN_004dbb26(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004db56e(param_1);
  if (-1 < iVar1) {
    *(uint *)(&DAT_00535604 + iVar1 * 0xc) = (uint)param_2;
    FUN_00504582();
  }
  return;
}


