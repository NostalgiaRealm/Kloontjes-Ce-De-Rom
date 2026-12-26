
/* ==== FUN_10001046 @ 10001046 ==== 
 * signature: undefined4 __stdcall FUN_10001046(undefined4 param_1)
 * body: 10001046-1000104a
 */

undefined4 FUN_10001046(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  uVar3 = 0;
  if (*piVar1 != 2) {
    if (*piVar1 == 0) {
      (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
    }
    return 0x800412e2;
  }
  piVar1 = DAT_1001aa30;
  (**(code **)(*DAT_1001aa30 + 0x24))(DAT_1001aa30,param_1);
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x1c))(DAT_1001aa30,param_1,unaff_EDI + 7);
  if (iVar2 == 0) {
    uVar3 = 0x80040002;
  }
  iVar2 = (**(code **)(*DAT_1001aa30 + 0x20))(DAT_1001aa30,param_1);
  *piVar1 = iVar2 + 4;
  return uVar3;
}


