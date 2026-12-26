
/* ==== FUN_10015a17 @ 10015a17 ==== 
 * signature: undefined __cdecl FUN_10015a17(int param_1)
 * body: 10015a17-10015a7e
 */

void __cdecl FUN_10015a17(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1001e540 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10018407(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_100154c7(0x11);
    }
    FUN_10015a17(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_1001837e((int)lpCriticalSection);
    }
    FUN_10015a7f(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


