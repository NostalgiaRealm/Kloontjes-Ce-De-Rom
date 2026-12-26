
/* ==== FUN_10024ee7 @ 10024ee7 ==== 
 * signature: undefined __fastcall FUN_10024ee7(int * param_1)
 * body: 10024ee7-10024f09
 */

void __fastcall FUN_10024ee7(int *param_1)

{
  HWND pHVar1;
  
  if (param_1[0x25] == 0) {
    FUN_1001ca28(param_1);
  }
  else {
    pHVar1 = SetFocus(*(HWND *)(param_1[0x25] + 0x1c));
    FUN_1001ca58(pHVar1);
  }
  return;
}


