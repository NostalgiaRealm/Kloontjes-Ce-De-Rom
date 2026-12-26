
/* ==== FUN_004175ce @ 004175ce ==== 
 * signature: undefined __stdcall FUN_004175ce(undefined2 * param_1)
 * body: 004175ce-004175f0
 */

void FUN_004175ce(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_005030fa(*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_005030fa(param_1[1]);
  param_1[1] = uVar1;
  return;
}


