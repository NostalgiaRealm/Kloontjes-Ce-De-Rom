
/* ==== FUN_0040e362 @ 0040e362 ==== 
 * signature: undefined __stdcall FUN_0040e362(HWND param_1, UINT param_2, WPARAM param_3, LPRECT param_4)
 * body: 0040e362-0040e398
 */

void FUN_0040e362(HWND param_1,UINT param_2,WPARAM param_3,LPRECT param_4)

{
  if (DAT_005278e8 == 0) {
    FUN_0040dc45(param_1,param_2,param_3,param_4,1);
  }
  else {
    DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  return;
}


