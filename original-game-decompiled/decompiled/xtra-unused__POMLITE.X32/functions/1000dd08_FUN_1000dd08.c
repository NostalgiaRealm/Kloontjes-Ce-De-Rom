
/* ==== FUN_1000dd08 @ 1000dd08 ==== 
 * signature: undefined __cdecl FUN_1000dd08(int param_1)
 * body: 1000dd08-1000dd6f
 */

void __cdecl FUN_1000dd08(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1002b250 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_1000c171(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_1000be4c(0x11);
    }
    FUN_1000dd08(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_1000c2ac((int)lpCriticalSection);
    }
    FUN_1000dd70(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


