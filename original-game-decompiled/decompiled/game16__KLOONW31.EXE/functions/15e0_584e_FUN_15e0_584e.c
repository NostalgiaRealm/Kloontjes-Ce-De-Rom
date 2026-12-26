
/* ==== FUN_15e0_584e @ 15e0:584e ==== 
 * signature: undefined __stdcall16far FUN_15e0_584e(int param_1, undefined2 * param_2, int param_3)
 * body: 15e0:584e-15e0:58b6;15e0:58b8-15e0:58cc
 */

void __stdcall16far FUN_15e0_584e(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  long *plVar3;
  undefined4 local_a;
  
  plVar3 = FUN_1178_0ccc(1,*(long *)((uint *)DAT_1628_2592 + 4),0x4d43734c,
                         (undefined2 *)CONCAT22(param_3,param_2));
  uVar1 = FUN_15d0_1106((int)param_2,param_3);
  local_a = (int *)CONCAT22(DAT_1628_1cf2,(int *)0x4656);
  *(undefined2 *)0x4656 = uVar1;
  if (plVar3 != (long *)0x0) {
    iVar2 = FUN_11b8_0082(plVar3,DAT_1628_2592);
    *local_a = iVar2;
    return;
  }
  if (param_1 < 0x4b2) {
    *local_a = 0;
  }
  return;
}


