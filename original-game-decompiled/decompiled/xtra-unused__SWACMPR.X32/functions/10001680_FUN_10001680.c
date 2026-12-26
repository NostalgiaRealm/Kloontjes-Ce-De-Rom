
/* ==== FUN_10001680 @ 10001680 ==== 
 * signature: undefined4 __stdcall FUN_10001680(int param_1, int * param_2)
 * body: 10001680-10001714
 */

undefined4 FUN_10001680(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10034a94 < 0) {
    iVar1 = FUN_100014c0(param_1,1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (DAT_10034a94 < DAT_10034a70) {
    iVar1 = FUN_100014c0(param_1,0,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_100014c0(param_1,0xffffffff,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_10001600(param_1,2);
  iVar2 = FUN_10001600(*(int *)(DAT_10034a74 + *param_2 * 4),2);
  DAT_10034a94 = DAT_10034a94 + (iVar2 - iVar1);
  return 1;
}


