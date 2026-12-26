
/* ==== FUN_1000b500 @ 1000b500 ==== 
 * signature: undefined __stdcall FUN_1000b500(void)
 * body: 1000b500-1000b548
 */

void FUN_1000b500(void)

{
  FARPROC pFVar1;
  
  if ((0 < DAT_10019458) && (DAT_10019458 = DAT_10019458 + -1, DAT_10019458 == 0)) {
    pFVar1 = GetProcAddress(DAT_10019454,s__CMgrTerminate_10019504);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
    FreeLibrary(DAT_10019454);
    DAT_10019454 = (HMODULE)0x0;
    PTR_FUN_10019450 = FUN_1000b55c;
  }
  return;
}


