
/* ==== FUN_1002410b @ 1002410b ==== 
 * signature: undefined4 __stdcall FUN_1002410b(HWND param_1, HWND param_2)
 * body: 1002410b-1002412e
 */

undefined4 FUN_1002410b(HWND param_1,HWND param_2)

{
  do {
    if (param_2 == param_1) {
      return 1;
    }
    param_2 = FUN_1001df93(param_2);
  } while (param_2 != (HWND)0x0);
  return 0;
}


