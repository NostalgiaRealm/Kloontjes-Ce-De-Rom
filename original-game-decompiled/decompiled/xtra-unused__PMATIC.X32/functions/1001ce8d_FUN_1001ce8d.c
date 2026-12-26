
/* ==== FUN_1001ce8d @ 1001ce8d ==== 
 * signature: LRESULT __stdcall FUN_1001ce8d(int param_1, HWND param_2, int * param_3)
 * body: 1001ce8d-1001cf52
 */

LRESULT FUN_1001ce8d(int param_1,HWND param_2,int *param_3)

{
  LPVOID pvVar1;
  LRESULT LVar2;
  DWORD dwThreadId;
  HHOOK pHVar3;
  
  pvVar1 = FUN_1002885f();
  if (param_1 == 3) {
    if ((*(int *)((int)pvVar1 + 0x128) != 0) || ((*(byte *)(*param_3 + 0x23) & 0x40) == 0)) {
      *(uint *)((int)pvVar1 + 0x130) = (uint)(*(int *)(*param_3 + 0x28) == 0x8002);
      if (DAT_1002bf90 == 0) {
        FUN_1001cde9(param_2);
      }
      else {
        *(HWND *)((int)pvVar1 + 300) = param_2;
        dwThreadId = GetCurrentThreadId();
        pHVar3 = SetWindowsHookExA(4,FUN_1001cf53,(HINSTANCE)0x0,dwThreadId);
        *(HHOOK *)((int)pvVar1 + 0x134) = pHVar3;
        if (pHVar3 == (HHOOK)0x0) {
          return 1;
        }
      }
    }
    LVar2 = CallNextHookEx(*(HHOOK *)((int)pvVar1 + 0x138),3,(WPARAM)param_2,(LPARAM)param_3);
    UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x138));
    *(undefined4 *)((int)pvVar1 + 0x138) = 0;
  }
  else {
    LVar2 = CallNextHookEx(*(HHOOK *)((int)pvVar1 + 0x138),param_1,(WPARAM)param_2,(LPARAM)param_3);
  }
  return LVar2;
}


