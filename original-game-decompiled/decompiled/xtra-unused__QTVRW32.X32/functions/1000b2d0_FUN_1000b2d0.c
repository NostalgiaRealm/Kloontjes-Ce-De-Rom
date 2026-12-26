
/* ==== FUN_1000b2d0 @ 1000b2d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2d0(void)
 * body: 1000b2d0-1000b370
 */

undefined4 FUN_1000b2d0(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  if (DAT_10019454 == (HMODULE)0x0) {
    DAT_10019454 = LoadLibraryA(s_CMGR32_DLL_10019484);
    if (DAT_10019454 == (HMODULE)0x0) {
      PTR_FUN_10019450 = FUN_1000b55c;
      DAT_10019454 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_10019450 = GetProcAddress(DAT_10019454,s__EntryPoint_1001945c);
    pFVar1 = GetProcAddress(DAT_10019454,s__CMgrInitialize_10019474);
    if ((PTR_FUN_10019450 != (undefined *)0x0) && (pFVar1 != (FARPROC)0x0)) {
      iVar2 = (*pFVar1)();
      if (iVar2 == 0) goto LAB_1000b367;
    }
    PTR_FUN_10019450 = FUN_1000b55c;
    FreeLibrary(DAT_10019454);
    DAT_10019454 = (HMODULE)0x0;
    return 2;
  }
LAB_1000b367:
  DAT_10019458 = DAT_10019458 + 1;
  return 0;
}


