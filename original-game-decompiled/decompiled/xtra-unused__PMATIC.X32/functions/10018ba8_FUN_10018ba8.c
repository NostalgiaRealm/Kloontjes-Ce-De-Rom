
/* ==== FUN_10018ba8 @ 10018ba8 ==== 
 * signature: DWORD __cdecl FUN_10018ba8(uint param_1, LONG param_2, DWORD param_3)
 * body: 10018ba8-10018bf9
 */

DWORD __cdecl FUN_10018ba8(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_10019cce(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_10035bf0 + param_1) = *(byte *)((int)&DAT_10035bf0 + param_1) & 0xfd;
  }
  else {
    FUN_10014cb2(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


