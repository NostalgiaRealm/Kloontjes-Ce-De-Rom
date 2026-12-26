
/* ==== FUN_1002009f @ 1002009f ==== 
 * signature: undefined __stdcall FUN_1002009f(void)
 * body: 1002009f-100200df
 */

void FUN_1002009f(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  if (DAT_1002bee0 != (int *)0x0) {
    (**(code **)(*DAT_1002bee0 + 0x94))(1,1);
    DAT_1002bee0 = (int *)0x0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  return;
}


