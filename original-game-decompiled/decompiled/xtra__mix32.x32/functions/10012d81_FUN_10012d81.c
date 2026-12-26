
/* ==== FUN_10012d81 @ 10012d81 ==== 
 * signature: undefined __cdecl FUN_10012d81(int param_1)
 * body: 10012d81-10012de8
 */

void __cdecl FUN_10012d81(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1001c588 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100122ac(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_10012831(0x11);
    }
    FUN_10012d81(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10012223((int)lpCriticalSection);
    }
    FUN_10012de9(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


