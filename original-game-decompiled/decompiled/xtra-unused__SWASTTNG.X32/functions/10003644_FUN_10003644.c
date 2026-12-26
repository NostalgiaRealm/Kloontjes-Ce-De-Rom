
/* ==== FUN_10003644 @ 10003644 ==== 
 * signature: undefined __cdecl FUN_10003644(int param_1)
 * body: 10003644-100036ab
 */

void __cdecl FUN_10003644(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10007e50 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100039e3(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_1000279c(0x11);
    }
    FUN_10003644(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10003938((int)lpCriticalSection);
    }
    FUN_100036c6(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


