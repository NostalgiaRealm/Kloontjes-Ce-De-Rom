
/* ==== FUN_1001b1f8 @ 1001b1f8 ==== 
 * signature: undefined __fastcall FUN_1001b1f8(int * param_1)
 * body: 1001b1f8-1001b21a
 */

void __fastcall FUN_1001b1f8(int *param_1)

{
  HWND pHVar1;
  
  if (param_1[0x25] == 0) {
    FUN_10013a58(param_1);
  }
  else {
    pHVar1 = SetFocus(*(HWND *)(param_1[0x25] + 0x1c));
    FUN_10013a88(pHVar1);
  }
  return;
}


