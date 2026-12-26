
/* ==== FUN_1000a400 @ 1000a400 ==== 
 * signature: undefined __cdecl FUN_1000a400(HWND param_1)
 * body: 1000a400-1000a41d
 */

void __cdecl FUN_1000a400(HWND param_1)

{
  LONG LVar1;
  
  LVar1 = GetWindowLongA(param_1,-0x15);
  if (LVar1 != 0) {
    FUN_1000a420(param_1,LVar1);
  }
  return;
}


