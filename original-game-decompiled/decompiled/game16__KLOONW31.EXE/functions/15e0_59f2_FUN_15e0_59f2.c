
/* ==== FUN_15e0_59f2 @ 15e0:59f2 ==== 
 * signature: undefined __stdcall16far FUN_15e0_59f2(long param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 15e0:59f2-15e0:5a39
 */

void __stdcall16far
FUN_15e0_59f2(long param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  long *plVar2;
  
  *(undefined2 *)0x4656 = 0;
  plVar2 = FUN_1178_0ccc(1,param_1,0x63636c20,param_5);
  if (plVar2 != (long *)0x0) {
    uVar1 = FUN_1238_0052(plVar2,param_2,DAT_1628_2592);
    *(undefined2 *)0x4656 = uVar1;
  }
  return;
}


