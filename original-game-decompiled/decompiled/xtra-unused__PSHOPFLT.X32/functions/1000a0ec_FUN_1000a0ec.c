
/* ==== FUN_1000a0ec @ 1000a0ec ==== 
 * signature: undefined4 __stdcall FUN_1000a0ec(void)
 * body: 1000a0ec-1000a157
 */

undefined4 FUN_1000a0ec(void)

{
  DWORD DVar1;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  DVar1 = GetCurrentThreadId();
  if ((DVar1 == DAT_1001e03c) || (DAT_1001e03c == 0)) {
    DAT_1001e040 = DAT_1001e040 + 1;
    local_8 = 1;
    DAT_1001e03c = DVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001b230);
  return local_8;
}


