
/* ==== FUN_10009c80 @ 10009c80 ==== 
 * signature: undefined __cdecl FUN_10009c80(undefined4 param_1, HWND param_2, undefined4 param_3)
 * body: 10009c80-10009cae
 */

void __cdecl FUN_10009c80(undefined4 param_1,HWND param_2,undefined4 param_3)

{
  int dwNewLong;
  
  dwNewLong = FUN_1000e990(0x10);
  *(undefined4 *)(dwNewLong + 4) = param_1;
  *(undefined4 *)(dwNewLong + 8) = param_3;
  *(undefined1 *)(dwNewLong + 0xc) = 0;
  *(undefined1 *)(dwNewLong + 0xd) = 0;
  SetWindowLongA(param_2,-0x15,dwNewLong);
  return;
}


