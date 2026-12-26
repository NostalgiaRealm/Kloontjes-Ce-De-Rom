
/* ==== FUN_15e0_5a3a @ 15e0:5a3a ==== 
 * signature: undefined __stdcall16far FUN_15e0_5a3a(int param_1, undefined2 * param_2, int param_3)
 * body: 15e0:5a3a-15e0:5aa6;15e0:5aa8-15e0:5ac5
 */

void __stdcall16far FUN_15e0_5a3a(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  long *plVar2;
  undefined4 local_a;
  
  local_a = (undefined2 *)CONCAT22(DAT_1628_1cf2,(undefined2 *)0x4656);
  *(undefined2 *)0x4656 = 0;
  if (0x407 < param_1) {
    plVar2 = FUN_1178_0ccc(1,*(long *)((int)DAT_1628_2592 + 8),0x56577463,
                           (undefined2 *)CONCAT22(param_3,param_2));
    uVar1 = FUN_15d0_1106((int)param_2,param_3);
    *local_a = uVar1;
    if (plVar2 != (long *)0x0) {
      FUN_1430_0d7a(plVar2);
      return;
    }
    *local_a = 0;
  }
  FUN_11a8_0496();
  *(undefined2 *)((int)DAT_1628_2592 + 0x7f0) = 0;
  return;
}


