
/* ==== FUN_15e0_59aa @ 15e0:59aa ==== 
 * signature: undefined __stdcall16far FUN_15e0_59aa(long param_1, undefined4 param_2, undefined2 * param_3)
 * body: 15e0:59aa-15e0:59f1
 */

void __stdcall16far FUN_15e0_59aa(long param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  long *plVar2;
  
  if (0x4c3 < *(int *)((int)param_2 + 8)) {
    plVar2 = FUN_1178_0ccc(1,param_1,0x5854526c,param_3);
    if (*(int *)0x4656 == 0) {
      uVar1 = FUN_1610_7f88(plVar2,DAT_1628_2592);
      *(undefined2 *)0x4656 = uVar1;
    }
  }
  return;
}


