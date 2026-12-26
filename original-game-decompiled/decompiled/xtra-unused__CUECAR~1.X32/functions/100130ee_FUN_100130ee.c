
/* ==== FUN_100130ee @ 100130ee ==== 
 * signature: undefined __stdcall FUN_100130ee(void)
 * body: 100130ee-1001313b
 */

void FUN_100130ee(void)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((DAT_1001cee0 != 0) && (DAT_1001cee0 = DAT_1001cee0 + -1, DAT_1001d038 == 0)) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_1001cee8;
    piVar1 = &DAT_1001d058;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    do {
      if (*piVar1 != 0) {
        DeleteCriticalSection(lpCriticalSection);
        *piVar1 = *piVar1 + -1;
      }
      lpCriticalSection = lpCriticalSection + 1;
      piVar1 = piVar1 + 1;
    } while (piVar1 < &DAT_1001d090);
  }
  return;
}


