
/* ==== FUN_0041002a @ 0041002a ==== 
 * signature: undefined __stdcall FUN_0041002a(undefined1 * param_1)
 * body: 0041002a-00410046
 */

void FUN_0041002a(undefined1 *param_1)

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


