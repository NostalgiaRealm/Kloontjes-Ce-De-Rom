
/* ==== FUN_10013712 @ 10013712 ==== 
 * signature: undefined __stdcall FUN_10013712(int param_1, LPRECT param_2, LONG * param_3)
 * body: 10013712-10013738
 */

void FUN_10013712(int param_1,LPRECT param_2,LONG *param_3)

{
  LONG LVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  LVar1 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
  *param_3 = LVar1;
  return;
}


