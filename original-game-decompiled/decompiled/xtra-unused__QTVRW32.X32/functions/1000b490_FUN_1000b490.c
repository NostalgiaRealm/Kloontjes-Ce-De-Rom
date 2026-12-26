
/* ==== FUN_1000b490 @ 1000b490 ==== 
 * signature: undefined __stdcall FUN_1000b490(void)
 * body: 1000b490-1000b4f9
 */

void FUN_1000b490(void)

{
  _OSVERSIONINFOA local_94;
  
  if ((0 < DAT_1001944c) && (DAT_1001944c = DAT_1001944c + -1, DAT_1001944c == 0)) {
    FUN_1000af9c();
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      FreeLibrary(DAT_10019448);
    }
    else {
      OutputDebugStringA(s_Library_not_freed_____call_micro_100194dc);
    }
    DAT_10019448 = (HMODULE)0x0;
    PTR_FUN_10019444 = FUN_1000ac7c;
  }
  return;
}


