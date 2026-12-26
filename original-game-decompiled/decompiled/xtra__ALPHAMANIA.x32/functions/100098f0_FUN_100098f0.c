
/* ==== FUN_100098f0 @ 100098f0 ==== 
 * signature: undefined4 __stdcall FUN_100098f0(int param_1, int * param_2)
 * body: 100098f0-1000998f
 */

undefined4 FUN_100098f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar2 == 0) {
    *param_2 = 0;
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x6c) == 0) {
    iVar1 = FUN_10002750(iVar2);
    if (iVar1 == 0) {
      *param_2 = 0;
    }
    else {
      iVar1 = FUN_10004a60(iVar1);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        uVar3 = 0x80040002;
      }
      *param_2 = iVar1 + 4;
    }
    FUN_100027a0(iVar2);
    return uVar3;
  }
  if (*(int *)(iVar2 + 0x34) != 0) {
    iVar2 = FUN_10004a60(*(int *)(iVar2 + 0x34));
    *param_2 = iVar2;
    if (iVar2 == 0) {
      uVar3 = 0x80040002;
    }
    *param_2 = iVar2 + 4;
    return uVar3;
  }
  *param_2 = 0;
  return 0;
}


