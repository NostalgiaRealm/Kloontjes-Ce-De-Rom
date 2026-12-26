
/* ==== FUN_1000b260 @ 1000b260 ==== 
 * signature: undefined4 __stdcall FUN_1000b260(void)
 * body: 1000b260-1000b2ce
 */

undefined4 FUN_1000b260(void)

{
  if (DAT_10019448 == (HMODULE)0x0) {
    DAT_10019448 = LoadLibraryA(s_QTIM32_DLL_10019468);
    if (DAT_10019448 == (HMODULE)0x0) {
      PTR_FUN_10019444 = FUN_1000ac7c;
      DAT_10019448 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_10019444 = GetProcAddress(DAT_10019448,s__EntryPoint_1001945c);
    if ((FARPROC)PTR_FUN_10019444 == (FARPROC)0x0) {
      PTR_FUN_10019444 = FUN_1000ac7c;
      DAT_10019448 = (HMODULE)0x0;
      return 2;
    }
  }
  DAT_1001944c = DAT_1001944c + 1;
  return 0;
}


