
/* ==== FUN_15e0_e8d6 @ 15e0:e8d6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_e8d6(undefined2 * param_1, undefined4 * param_2)
 * body: 15e0:e8d6-15e0:e8fa
 */

void __stdcall16far FUN_15e0_e8d6(undefined2 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  FUN_1010_04d6(param_2);
  uVar2 = extraout_DX;
  uVar1 = FUN_1018_03bc();
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = uVar2;
  return;
}


