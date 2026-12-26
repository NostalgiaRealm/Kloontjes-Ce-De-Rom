
/* ==== FUN_1608_f862 @ 1608:f862 ==== 
 * signature: undefined __stdcall16far FUN_1608_f862(long param_1, undefined4 * param_2, ulong * param_3, int param_4, long param_5)
 * body: 1608:f862-1608:f89e;1608:f8a0-1608:f90b
 */

void __stdcall16far
FUN_1608_f862(long param_1,undefined4 *param_2,ulong *param_3,int param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_4 == 0 && param_3 == (ulong *)0x0) {
    return;
  }
  iVar1 = FUN_1608_f7dc((long *)param_3,param_4,param_5);
  if (iVar1 < *(int *)((int)*param_3 + 8)) {
    iVar3 = *(int *)((int)*param_3 + 8);
  }
  else {
    if (iVar1 <= *(int *)((int)*param_3 + 0xc)) {
      uVar2 = 0;
      goto LAB_1608_f8ba;
    }
    iVar3 = *(int *)((int)*param_3 + 0xc);
  }
  uVar2 = iVar3 - iVar1;
LAB_1608_f8ba:
  if ((uVar2 != 0) &&
     (((FUN_1378_15f0((ulong *)CONCAT22(param_4,param_3),(ulong)uVar2), param_2 != (undefined4 *)0x0
       || (param_1 != 0)) &&
      (iVar1 = FUN_1608_f794((long *)param_3,param_4,*(int *)((int)*param_3 + 8) + 2),
      param_2 != (undefined4 *)0x0)))) {
    FUN_12f8_0eca(iVar1,param_2);
  }
  return;
}


