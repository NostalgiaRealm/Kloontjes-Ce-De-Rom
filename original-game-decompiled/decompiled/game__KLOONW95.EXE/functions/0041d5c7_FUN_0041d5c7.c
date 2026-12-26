
/* ==== FUN_0041d5c7 @ 0041d5c7 ==== 
 * signature: undefined __stdcall FUN_0041d5c7(uint param_1, undefined2 param_2)
 * body: 0041d5c7-0041d5f3
 */

void FUN_0041d5c7(uint param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_004172e1(param_1,9);
    FUN_0043498e(param_1);
  }
  return;
}


