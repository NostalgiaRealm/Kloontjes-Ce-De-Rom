
/* ==== FUN_10026abf @ 10026abf ==== 
 * signature: undefined4 __fastcall FUN_10026abf(int * param_1)
 * body: 10026abf-10026ae0
 */

undefined4 __fastcall FUN_10026abf(int *param_1)

{
  FUN_1001ca28(param_1);
  SendMessageA((HWND)param_1[7],0xcb,1,(LPARAM)(param_1 + 0xd));
  return 0;
}


