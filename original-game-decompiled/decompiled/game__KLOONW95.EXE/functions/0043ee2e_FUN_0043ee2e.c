
/* ==== FUN_0043ee2e @ 0043ee2e ==== 
 * signature: undefined __stdcall FUN_0043ee2e(int param_1, HWND param_2)
 * body: 0043ee2e-0043ee66
 */

void FUN_0043ee2e(int param_1,HWND param_2)

{
  HWND pHVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  iVar3 = GetDlgCtrlID(param_2);
  pHVar1 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  bVar2 = FUN_0043eaa4(param_1,pHVar1,(short)iVar3,1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_0043eaa4(param_1,pHVar1,0,1);
  }
  return;
}


