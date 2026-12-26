
/* ==== FUN_10016167 @ 10016167 ==== 
 * signature: undefined __cdecl FUN_10016167(int param_1)
 * body: 10016167-100161ce
 */

void __cdecl FUN_10016167(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10035608 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100146ab(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_100142a9(0x11);
    }
    FUN_10016167(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_100147e6((int)lpCriticalSection);
    }
    FUN_100161cf(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}


