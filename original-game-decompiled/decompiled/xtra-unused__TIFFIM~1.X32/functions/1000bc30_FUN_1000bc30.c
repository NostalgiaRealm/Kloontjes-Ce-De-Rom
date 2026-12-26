
/* ==== FUN_1000bc30 @ 1000bc30 ==== 
 * signature: undefined __cdecl FUN_1000bc30(undefined1 * param_1)
 * body: 1000bc30-1000bc3e
 */

void __cdecl FUN_1000bc30(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = *param_1;
  *param_1 = uVar1;
  return;
}


