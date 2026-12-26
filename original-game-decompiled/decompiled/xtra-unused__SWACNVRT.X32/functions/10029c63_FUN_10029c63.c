
/* ==== FUN_10029c63 @ 10029c63 ==== 
 * signature: DWORD __cdecl FUN_10029c63(uint param_1, LONG param_2, DWORD param_3)
 * body: 10029c63-10029cd7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_10029c63(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  HANDLE hFile;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  if (param_1 < DAT_1008d2f8) {
    lpDistanceToMoveHigh = (PLONG)0x0;
    hFile = (HANDLE)FUN_1002c694(param_1);
    DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
    uVar2 = 0;
    if (DVar1 == 0xffffffff) {
      uVar2 = GetLastError();
    }
    if (uVar2 == 0) {
      (&DAT_1008d300)[param_1] = (&DAT_1008d300)[param_1] & 0xfd;
    }
    else {
      FUN_1002c4c2(uVar2);
      DVar1 = 0xffffffff;
    }
  }
  else {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


