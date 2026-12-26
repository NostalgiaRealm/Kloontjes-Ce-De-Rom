
/* ==== FUN_00503f50 @ 00503f50 ==== 
 * signature: undefined __stdcall FUN_00503f50(void)
 * body: 00503f50-00503fb9
 */

void FUN_00503f50(void)

{
  _OSVERSIONINFOA local_94;
  
  if ((0 < DAT_0052b464) && (DAT_0052b464 = DAT_0052b464 + -1, DAT_0052b464 == 0)) {
    FUN_0050433c();
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      FreeLibrary(DAT_0052b460);
    }
    else {
      OutputDebugStringA(s_Library_not_freed_____call_micro_0052b4f0);
    }
    DAT_0052b460 = (HMODULE)0x0;
    PTR_FUN_0052b45c = FUN_0050401c;
  }
  return;
}


