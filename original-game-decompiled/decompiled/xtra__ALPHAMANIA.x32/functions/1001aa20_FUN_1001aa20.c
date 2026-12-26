
/* ==== FUN_1001aa20 @ 1001aa20 ==== 
 * signature: undefined __stdcall FUN_1001aa20(HWND param_1, undefined4 param_2, UINT * param_3)
 * body: 1001aa20-1001aa67
 */

void FUN_1001aa20(HWND param_1,undefined4 param_2,UINT *param_3)

{
  UINT UVar1;
  
  UVar1 = IsDlgButtonChecked(param_1,0x400);
  *param_3 = UVar1;
  UVar1 = IsDlgButtonChecked(param_1,0x409);
  param_3[6] = UVar1;
  UVar1 = IsDlgButtonChecked(param_1,0x408);
  param_3[0xd] = UVar1;
  param_3[7] = (UVar1 == 0) - 1 & 2;
  return;
}


