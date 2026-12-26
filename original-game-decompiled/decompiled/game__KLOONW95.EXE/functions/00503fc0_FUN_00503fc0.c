
/* ==== FUN_00503fc0 @ 00503fc0 ==== 
 * signature: undefined __stdcall FUN_00503fc0(void)
 * body: 00503fc0-00504008
 */

void FUN_00503fc0(void)

{
  FARPROC pFVar1;
  
  if ((0 < DAT_0052b470) && (DAT_0052b470 = DAT_0052b470 + -1, DAT_0052b470 == 0)) {
    pFVar1 = GetProcAddress(DAT_0052b46c,s__CMgrTerminate_0052b518);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
    FreeLibrary(DAT_0052b46c);
    DAT_0052b46c = (HMODULE)0x0;
    PTR_FUN_0052b468 = FUN_00504554;
  }
  return;
}


