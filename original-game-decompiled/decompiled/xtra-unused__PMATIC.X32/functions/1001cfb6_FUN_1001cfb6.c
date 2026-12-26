
/* ==== FUN_1001cfb6 @ 1001cfb6 ==== 
 * signature: undefined __stdcall FUN_1001cfb6(undefined4 param_1)
 * body: 1001cfb6-1001cffe
 */

void FUN_1001cfb6(undefined4 param_1)

{
  LPVOID pvVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  pvVar1 = FUN_1002885f();
  if (*(int *)((int)pvVar1 + 0x138) == 0) {
    dwThreadId = GetCurrentThreadId();
    pHVar2 = SetWindowsHookExA(5,FUN_1001ce8d,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)((int)pvVar1 + 0x138) = pHVar2;
    if (*(int *)((int)pvVar1 + 0x138) == 0) {
      FUN_1001a4ee();
    }
  }
  *(undefined4 *)((int)pvVar1 + 0x128) = param_1;
  return;
}


