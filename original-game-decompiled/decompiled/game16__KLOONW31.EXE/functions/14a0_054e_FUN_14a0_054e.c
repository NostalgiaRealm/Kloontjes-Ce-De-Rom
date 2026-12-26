
/* ==== FUN_14a0_054e @ 14a0:054e ==== 
 * signature: undefined __stdcall16far FUN_14a0_054e(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 14a0:054e-14a0:0594;14a0:0596-14a0:05e2
 */

void __stdcall16far FUN_14a0_054e(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = FUN_1018_03ac(param_4);
  iVar2 = (int)(uVar4 >> 0x10);
  if (((-1 < param_3) || (param_2 == 0 && param_1 == (undefined4 *)0x0)) ||
     (*(int *)((int)*param_1 + 0x1e) != 0x10)) {
    FUN_1120_0bea(uVar4,(undefined2 *)*param_4);
    return;
  }
  iVar1 = *(int *)((int)*param_1 + 0x20);
  uVar3 = iVar2 >> 1;
  if (iVar1 == 0x10) {
    FUN_1608_26c6(CONCAT22(uVar3,(int)(CONCAT12((uVar4 & 0x10000) != 0,(int)uVar4) >> 1)),
                  (undefined2 *)*param_4);
    return;
  }
  if (iVar1 != 0x20) {
    return;
  }
  FUN_1608_2696(CONCAT22(iVar2 >> 2,
                         (int)(((ulong)((uVar3 & 1) != 0) << 0x10 |
                               (ulong)(CONCAT12((uVar4 & 0x10000) != 0,(int)uVar4) >> 1)) >> 1)),
                (undefined4 *)*param_4);
  return;
}


