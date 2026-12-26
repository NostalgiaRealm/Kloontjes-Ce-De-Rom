
/* ==== FUN_1000bc40 @ 1000bc40 ==== 
 * signature: undefined __cdecl FUN_1000bc40(undefined1 * param_1)
 * body: 1000bc40-1000bc5a
 */

void __cdecl FUN_1000bc40(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = param_1[3];
  param_1[3] = *param_1;
  *param_1 = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_1[1];
  param_1[1] = uVar1;
  return;
}


