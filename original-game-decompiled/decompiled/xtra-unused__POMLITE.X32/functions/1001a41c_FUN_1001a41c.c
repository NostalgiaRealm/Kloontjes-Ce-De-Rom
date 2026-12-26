
/* ==== FUN_1001a41c @ 1001a41c ==== 
 * signature: undefined4 __stdcall FUN_1001a41c(HWND param_1, HWND param_2)
 * body: 1001a41c-1001a43f
 */

undefined4 FUN_1001a41c(HWND param_1,HWND param_2)

{
  do {
    if (param_2 == param_1) {
      return 1;
    }
    param_2 = FUN_10014fc3(param_2);
  } while (param_2 != (HWND)0x0);
  return 0;
}


