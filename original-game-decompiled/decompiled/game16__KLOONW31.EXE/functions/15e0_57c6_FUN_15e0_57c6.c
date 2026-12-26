
/* ==== FUN_15e0_57c6 @ 15e0:57c6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_57c6(undefined2 * param_1, int param_2)
 * body: 15e0:57c6-15e0:582f
 */

void __stdcall16far FUN_15e0_57c6(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  long *plVar2;
  
  plVar2 = FUN_1178_0ccc(1,*(long *)((int)DAT_1628_2592 + 8),0x5657544c,
                         (undefined2 *)CONCAT22(param_2,param_1));
  uVar1 = FUN_15d0_1106((int)param_1,param_2);
  *(undefined2 *)0x4656 = uVar1;
  if (plVar2 != (long *)0x0) {
    FUN_14a8_0c26((int *)plVar2);
    FUN_1058_0774(plVar2);
  }
  *(undefined2 *)0x4656 = 0;
  return;
}


