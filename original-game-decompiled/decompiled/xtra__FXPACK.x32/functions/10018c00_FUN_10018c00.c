
/* ==== FUN_10018c00 @ 10018c00 ==== 
 * signature: undefined __stdcall FUN_10018c00(int param_1, undefined4 * param_2)
 * body: 10018c00-10018d03
 */

void FUN_10018c00(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  FUN_1002e3f0((int)param_2);
  FUN_1002e3b0(param_2);
  iVar2 = FUN_1002e400((int)param_2);
  iVar3 = FUN_1002e3c0((int)param_2);
  if ((iVar2 >> 1) + iVar3 != *(int *)(*(int *)(param_1 + 4) + 0x880)) {
    FUN_100325c1();
  }
  iVar2 = *(int *)(param_1 + 4);
  lVar4 = __ftol();
  *(int *)(iVar2 + 0x50) = (int)lVar4;
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x50);
  *piVar1 = *piVar1 + *(int *)(*(int *)(param_1 + 4) + 0x878);
  return;
}


