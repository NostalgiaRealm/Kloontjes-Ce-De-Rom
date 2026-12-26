
/* ==== FUN_1001ff95 @ 1001ff95 ==== 
 * signature: undefined __stdcall FUN_1001ff95(void)
 * body: 1001ff95-1002003e
 */

void FUN_1001ff95(void)

{
  LPVOID pvVar1;
  byte *pbVar2;
  byte *lpClassName;
  
  pvVar1 = FUN_1001ead4();
  if (pvVar1 != (LPVOID)0x0) {
    if ((DAT_10021e40 != 0) && (*(code **)(DAT_10021e40 + 0xcc) != (code *)0x0)) {
      (**(code **)(DAT_10021e40 + 0xcc))(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
    lpClassName = &DAT_10021ed8;
    while (*lpClassName != 0) {
      pbVar2 = FUN_1000bb33(lpClassName,10);
      *pbVar2 = 0;
      UnregisterClassA((LPCSTR)lpClassName,DAT_10021e44);
      lpClassName = pbVar2 + 1;
    }
    DAT_10021ed8 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
    pvVar1 = FUN_1001ead4();
    if (*(HHOOK *)((int)pvVar1 + 0x138) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x138));
      *(undefined4 *)((int)pvVar1 + 0x138) = 0;
    }
  }
  return;
}


