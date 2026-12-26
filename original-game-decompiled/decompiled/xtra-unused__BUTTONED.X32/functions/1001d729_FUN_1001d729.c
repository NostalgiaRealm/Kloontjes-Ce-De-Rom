
/* ==== FUN_1001d729 @ 1001d729 ==== 
 * signature: undefined __stdcall FUN_1001d729(void)
 * body: 1001d729-1001d776
 */

void FUN_1001d729(void)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((DAT_10026bd0 != 0) && (DAT_10026bd0 = DAT_10026bd0 + -1, DAT_10026d28 == 0)) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_10026bd8;
    piVar1 = &DAT_10026d48;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_10026d30);
    do {
      if (*piVar1 != 0) {
        DeleteCriticalSection(lpCriticalSection);
        *piVar1 = *piVar1 + -1;
      }
      lpCriticalSection = lpCriticalSection + 1;
      piVar1 = piVar1 + 1;
    } while (piVar1 < &DAT_10026d80);
  }
  return;
}


