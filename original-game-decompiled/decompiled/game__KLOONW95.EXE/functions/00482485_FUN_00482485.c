
/* ==== FUN_00482485 @ 00482485 ==== 
 * signature: undefined __stdcall FUN_00482485(int param_1, int param_2)
 * body: 00482485-004824ba
 */

void FUN_00482485(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x26;
  }
  for (; iVar1 < param_2; iVar1 = iVar1 + 8) {
    FUN_004825f0(*(int *)(*DAT_00534972 + iVar1),(uint *)((int *)(*DAT_00534972 + iVar1))[1]);
  }
  return;
}


