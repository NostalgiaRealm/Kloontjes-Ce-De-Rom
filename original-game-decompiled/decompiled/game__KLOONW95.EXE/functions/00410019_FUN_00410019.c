
/* ==== FUN_00410019 @ 00410019 ==== 
 * signature: undefined __stdcall FUN_00410019(undefined1 * param_1)
 * body: 00410019-00410029
 */

void FUN_00410019(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


