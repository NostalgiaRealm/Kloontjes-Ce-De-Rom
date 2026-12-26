
/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: DWORD __stdcall FUN_10006800(void)
 * body: 10006800-10006844
 */

DWORD FUN_10006800(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if (BVar1 == 0) {
    local_98.dwPlatformId = 2;
  }
  return local_98.dwPlatformId;
}


