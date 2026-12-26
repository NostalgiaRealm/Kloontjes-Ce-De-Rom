
/* ==== FUN_1001c6e2 @ 1001c6e2 ==== 
 * signature: undefined __stdcall FUN_1001c6e2(int param_1, LPRECT param_2, LONG * param_3)
 * body: 1001c6e2-1001c708
 */

void FUN_1001c6e2(int param_1,LPRECT param_2,LONG *param_3)

{
  LONG LVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  LVar1 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
  *param_3 = LVar1;
  return;
}


