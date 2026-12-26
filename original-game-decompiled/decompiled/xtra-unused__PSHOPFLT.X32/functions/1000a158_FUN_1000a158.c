
/* ==== FUN_1000a158 @ 1000a158 ==== 
 * signature: undefined __stdcall FUN_1000a158(void)
 * body: 1000a158-1000a19b
 */

void FUN_1000a158(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  if ((0 < DAT_1001e040) && (DAT_1001e040 = DAT_1001e040 + -1, DAT_1001e040 == 0)) {
    DAT_1001e03c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return;
}


