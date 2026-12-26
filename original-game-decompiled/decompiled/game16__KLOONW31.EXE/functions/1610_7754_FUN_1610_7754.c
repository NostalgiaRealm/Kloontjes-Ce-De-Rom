
/* ==== FUN_1610_7754 @ 1610:7754 ==== 
 * signature: undefined __stdcall16far FUN_1610_7754(undefined2 * param_1, undefined2 param_2)
 * body: 1610:7754-1610:7789
 */

void __stdcall16far FUN_1610_7754(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = GETSYSTEMMETRICS();
  param_1[2] = uVar1;
  uVar1 = GETSYSTEMMETRICS(0x1778,0);
  param_1[3] = uVar1;
  return;
}


