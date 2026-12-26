
/* ==== FUN_00503d90 @ 00503d90 ==== 
 * signature: undefined4 __stdcall FUN_00503d90(void)
 * body: 00503d90-00503e30
 */

undefined4 FUN_00503d90(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  if (DAT_0052b46c == (HMODULE)0x0) {
    DAT_0052b46c = LoadLibraryA(s_CMGR32_DLL_0052b49c);
    if (DAT_0052b46c == (HMODULE)0x0) {
      PTR_FUN_0052b468 = FUN_00504554;
      DAT_0052b46c = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_0052b468 = GetProcAddress(DAT_0052b46c,s__EntryPoint_0052b474);
    pFVar1 = GetProcAddress(DAT_0052b46c,s__CMgrInitialize_0052b48c);
    if ((PTR_FUN_0052b468 != (undefined *)0x0) && (pFVar1 != (FARPROC)0x0)) {
      iVar2 = (*pFVar1)();
      if (iVar2 == 0) goto LAB_00503e27;
    }
    PTR_FUN_0052b468 = FUN_00504554;
    FreeLibrary(DAT_0052b46c);
    DAT_0052b46c = (HMODULE)0x0;
    return 2;
  }
LAB_00503e27:
  DAT_0052b470 = DAT_0052b470 + 1;
  return 0;
}


