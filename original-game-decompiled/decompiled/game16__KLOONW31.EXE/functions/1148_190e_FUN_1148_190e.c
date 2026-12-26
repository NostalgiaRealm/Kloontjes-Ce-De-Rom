
/* ==== FUN_1148_190e @ 1148:190e ==== 
 * signature: undefined __stdcall16far FUN_1148_190e(undefined1 * param_1, undefined2 param_2)
 * body: 1148:190e-1148:194d
 */

void __stdcall16far FUN_1148_190e(undefined1 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[3];
  param_1[3] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_1[2];
  param_1[2] = uVar1;
  return;
}


