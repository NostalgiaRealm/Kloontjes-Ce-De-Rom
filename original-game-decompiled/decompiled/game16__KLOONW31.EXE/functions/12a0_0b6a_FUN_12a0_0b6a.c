
/* ==== FUN_12a0_0b6a @ 12a0:0b6a ==== 
 * signature: undefined __stdcall16far FUN_12a0_0b6a(undefined4 * param_1)
 * body: 12a0:0b6a-12a0:0b88
 */

void __stdcall16far FUN_12a0_0b6a(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  
  uVar2 = FUN_11f0_068a();
  puVar1 = (undefined2 *)*param_1;
  *puVar1 = uVar2;
  ((undefined2 *)puVar1)[1] = in_DX;
  return;
}


