
/* ==== FUN_1000b3e0 @ 1000b3e0 ==== 
 * signature: undefined4 __stdcall FUN_1000b3e0(HWND param_1, DWORD * param_2)
 * body: 1000b3e0-1000b412
 */

undefined4 FUN_1000b3e0(HWND param_1,DWORD *param_2)

{
  DWORD local_4;
  
  GetWindowThreadProcessId(param_1,&local_4);
  if (*param_2 == local_4) {
    SetForegroundWindow(param_1);
  }
  return 1;
}


