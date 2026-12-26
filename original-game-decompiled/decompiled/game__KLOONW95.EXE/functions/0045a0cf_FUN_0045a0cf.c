
/* ==== FUN_0045a0cf @ 0045a0cf ==== 
 * signature: undefined __stdcall FUN_0045a0cf(void)
 * body: 0045a0cf-0045a0ed
 */

void FUN_0045a0cf(void)

{
  int *piVar1;
  
  piVar1 = &DAT_0053174e;
  do {
    if (*piVar1 != 0) {
      FUN_004a7d73(*piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_00531786);
  return;
}


