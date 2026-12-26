
/* ==== FUN_004fb374 @ 004fb374 ==== 
 * signature: undefined __stdcall FUN_004fb374(ushort * param_1, undefined4 * param_2)
 * body: 004fb374-004fb3a2
 */

void FUN_004fb374(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_004fb22f();
  *param_1 = uVar1;
  uVar1 = FUN_004fb22f();
  param_1[1] = uVar1;
  uVar1 = FUN_004fb22f();
  param_1[2] = uVar1;
  *param_2 = 0;
  return;
}


