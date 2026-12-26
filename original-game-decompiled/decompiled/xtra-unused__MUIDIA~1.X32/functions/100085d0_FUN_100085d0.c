
/* ==== FUN_100085d0 @ 100085d0 ==== 
 * signature: char __stdcall FUN_100085d0(void)
 * body: 100085d0-10008625
 */

char FUN_100085d0(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 == 0) {
    return '\0';
  }
  if (local_94.dwPlatformId == 1) {
    return '\x01';
  }
  if (local_94.dwPlatformId == 2) {
    return '\x01' - (local_94.dwMajorVersion < 4);
  }
  return '\0';
}


