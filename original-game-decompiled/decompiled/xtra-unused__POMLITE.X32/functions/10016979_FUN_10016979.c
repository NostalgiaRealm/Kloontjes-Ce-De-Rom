
/* ==== FUN_10016979 @ 10016979 ==== 
 * signature: undefined __stdcall FUN_10016979(void)
 * body: 10016979-100169b9
 */

void FUN_10016979(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  if (DAT_10022ed8 != (int *)0x0) {
    (**(code **)(*DAT_10022ed8 + 0x94))(1,1);
    DAT_10022ed8 = (int *)0x0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  return;
}


