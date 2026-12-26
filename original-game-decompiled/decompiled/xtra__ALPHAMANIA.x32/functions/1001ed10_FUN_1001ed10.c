
/* ==== FUN_1001ed10 @ 1001ed10 ==== 
 * signature: LONG __stdcall FUN_1001ed10(HWND param_1, LONG param_2)
 * body: 1001ed10-1001ed37
 */

LONG FUN_1001ed10(HWND param_1,LONG param_2)

{
  LONG LVar1;
  
  LVar1 = SetWindowLongA(param_1,-4,param_2);
  SetWindowLongA(param_1,-0x15,0);
  return LVar1;
}


