
/* ==== FUN_004e2903 @ 004e2903 ==== 
 * signature: undefined __stdcall FUN_004e2903(undefined4 * param_1, undefined4 param_2)
 * body: 004e2903-004e2935
 */

void FUN_004e2903(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  _memset(param_1,0,0x44);
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = FUN_004e6453();
  param_1[3] = uVar1;
  return;
}


