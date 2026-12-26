
/* ==== FUN_10029d26 @ 10029d26 ==== 
 * signature: undefined __stdcall FUN_10029d26(void)
 * body: 10029d26-10029dcf
 */

void FUN_10029d26(void)

{
  LPVOID pvVar1;
  byte *pbVar2;
  byte *lpClassName;
  
  pvVar1 = FUN_1002885f();
  if (pvVar1 != (LPVOID)0x0) {
    if ((DAT_1002ae40 != 0) && (*(code **)(DAT_1002ae40 + 0xcc) != (code *)0x0)) {
      (**(code **)(DAT_1002ae40 + 0xcc))(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
    lpClassName = &DAT_1002aee0;
    while (*lpClassName != 0) {
      pbVar2 = FUN_10013f90(lpClassName,10);
      *pbVar2 = 0;
      UnregisterClassA((LPCSTR)lpClassName,DAT_1002ae44);
      lpClassName = pbVar2 + 1;
    }
    DAT_1002aee0 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
    pvVar1 = FUN_1002885f();
    if (*(HHOOK *)((int)pvVar1 + 0x138) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x138));
      *(undefined4 *)((int)pvVar1 + 0x138) = 0;
    }
  }
  return;
}


