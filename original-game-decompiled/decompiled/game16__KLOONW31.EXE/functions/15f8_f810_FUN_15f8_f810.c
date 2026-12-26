
/* ==== FUN_15f8_f810 @ 15f8:f810 ==== 
 * signature: undefined4 * __stdcall16far FUN_15f8_f810(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f8:f810-15f8:f860;15f8:f862-15f8:f86c
 */

undefined4 * __stdcall16far FUN_15f8_f810(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1620_779a + 0x16);
  if ((((*(int *)((int)uVar1 + 0x20) < 9) && (*(int *)(iVar2 + 4) != 0)) ||
      (uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x16),
      uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a), *(int *)((int)uVar1 + 6) != param_1
      )) || (param_1 == 1)) {
    param_2 = (undefined4 *)0x0;
    param_3 = 0;
  }
  return (undefined4 *)CONCAT22(param_3,param_2);
}


