
/* ==== FUN_1001897a @ 1001897a ==== 
 * signature: DWORD __cdecl FUN_1001897a(uint param_1, LONG param_2, DWORD param_3)
 * body: 1001897a-100189cb
 */

DWORD __cdecl FUN_1001897a(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_10019a77(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_1001f160 + param_1) = *(byte *)((int)&DAT_1001f160 + param_1) & 0xfd;
  }
  else {
    FUN_100186ce(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


