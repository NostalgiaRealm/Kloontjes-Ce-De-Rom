
/* ==== FUN_1002c425 @ 1002c425 ==== 
 * signature: undefined4 __cdecl FUN_1002c425(uint param_1)
 * body: 1002c425-1002c471
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1002c425(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_1008cd10;
  if ((param_1 < DAT_1008d2f8) && (((&DAT_1008d300)[param_1] & 1) != 0)) {
    hFile = (HANDLE)FUN_1002c694(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_1008cd10 = DVar2;
  _DAT_1008cd0c = 9;
  return 0xffffffff;
}


