
/* ==== FUN_10013fe6 @ 10013fe6 ==== 
 * signature: undefined __stdcall FUN_10013fe6(undefined4 param_1)
 * body: 10013fe6-1001402e
 */

void FUN_10013fe6(undefined4 param_1)

{
  LPVOID pvVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  pvVar1 = FUN_1001ead4();
  if (*(int *)((int)pvVar1 + 0x138) == 0) {
    dwThreadId = GetCurrentThreadId();
    pHVar2 = SetWindowsHookExA(5,FUN_10013ebd,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)((int)pvVar1 + 0x138) = pHVar2;
    if (*(int *)((int)pvVar1 + 0x138) == 0) {
      FUN_1001151e();
    }
  }
  *(undefined4 *)((int)pvVar1 + 0x128) = param_1;
  return;
}


