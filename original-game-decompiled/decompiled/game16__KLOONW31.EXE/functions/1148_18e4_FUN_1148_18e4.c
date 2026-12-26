
/* ==== FUN_1148_18e4 @ 1148:18e4 ==== 
 * signature: undefined __stdcall16far FUN_1148_18e4(undefined1 * param_1, undefined2 param_2)
 * body: 1148:18e4-1148:190d
 */

void __stdcall16far FUN_1148_18e4(undefined1 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


