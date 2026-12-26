
/* ==== FUN_00503d20 @ 00503d20 ==== 
 * signature: undefined4 __stdcall FUN_00503d20(void)
 * body: 00503d20-00503d8e
 */

undefined4 FUN_00503d20(void)

{
  if (DAT_0052b460 == (HMODULE)0x0) {
    DAT_0052b460 = LoadLibraryA(s_QTIM32_DLL_0052b480);
    if (DAT_0052b460 == (HMODULE)0x0) {
      PTR_FUN_0052b45c = FUN_0050401c;
      DAT_0052b460 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0052b45c = GetProcAddress(DAT_0052b460,s__EntryPoint_0052b474);
    if ((FARPROC)PTR_FUN_0052b45c == (FARPROC)0x0) {
      PTR_FUN_0052b45c = FUN_0050401c;
      DAT_0052b460 = (HMODULE)0x0;
      return 2;
    }
  }
  DAT_0052b464 = DAT_0052b464 + 1;
  return 0;
}


