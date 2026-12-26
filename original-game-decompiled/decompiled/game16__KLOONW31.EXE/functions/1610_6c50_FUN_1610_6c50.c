
/* ==== FUN_1610_6c50 @ 1610:6c50 ==== 
 * signature: undefined __stdcall16far FUN_1610_6c50(undefined2 * param_1, undefined2 param_2)
 * body: 1610:6c50-1610:6c84
 */

void __stdcall16far FUN_1610_6c50(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = GETSYSTEMMETRICS();
  param_1[2] = uVar1;
  uVar1 = GETSYSTEMMETRICS(0x1778,1);
  param_1[3] = uVar1;
  return;
}


