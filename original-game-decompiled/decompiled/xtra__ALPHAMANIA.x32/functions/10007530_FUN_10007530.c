
/* ==== FUN_10007530 @ 10007530 ==== 
 * signature: undefined4 __stdcall FUN_10007530(int param_1)
 * body: 10007530-1000755d
 */

undefined4 FUN_10007530(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (2 < *(int *)(*(int *)(param_1 + 4) + 0x98)) {
    iVar2 = FUN_100034c0(iVar1);
    if (iVar2 == 8) {
      (**(code **)(**(int **)(iVar1 + 0x30) + 0x24))();
    }
  }
  return 0;
}


