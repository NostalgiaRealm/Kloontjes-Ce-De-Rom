
/* ==== FUN_1608_75c4 @ 1608:75c4 ==== 
 * signature: undefined __stdcall16far FUN_1608_75c4(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1608:75c4-1608:7612
 */

void __stdcall16far FUN_1608_75c4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  FUN_1120_0bea(0x3c,(undefined2 *)CONCAT22(param_3,param_2));
  *param_2 = param_1;
  param_2[1] = *(undefined4 *)0xe218;
  param_2[2] = 0;
  uVar2 = extraout_DX;
  uVar1 = FUN_1608_acae();
  *(undefined2 *)(param_2 + 3) = uVar1;
  *(undefined2 *)((int)param_2 + 0xe) = uVar2;
  return;
}


