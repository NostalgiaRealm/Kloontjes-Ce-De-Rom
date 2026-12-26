
/* ==== FUN_1180_01ec @ 1180:01ec ==== 
 * signature: undefined __stdcall16far FUN_1180_01ec(undefined2 * param_1, undefined2 param_2)
 * body: 1180:01ec-1180:021b
 */

void __stdcall16far FUN_1180_01ec(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1148_1a6c(*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_1148_1a6c(param_1[1]);
  param_1[1] = uVar1;
  return;
}


