
/* ==== FUN_1001cdd0 @ 1001cdd0 ==== 
 * signature: undefined4 __fastcall FUN_1001cdd0(int * param_1)
 * body: 1001cdd0-1001cdf1
 */

undefined4 __fastcall FUN_1001cdd0(int *param_1)

{
  FUN_10013a58(param_1);
  SendMessageA((HWND)param_1[7],0xcb,1,(LPARAM)(param_1 + 0xd));
  return 0;
}


