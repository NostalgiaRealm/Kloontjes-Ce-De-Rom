
/* ==== FUN_10010002 @ 10010002 ==== 
 * signature: DWORD __cdecl FUN_10010002(uint param_1, LONG param_2, DWORD param_3)
 * body: 10010002-10010053
 */

DWORD __cdecl FUN_10010002(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_10010d68(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_1002b818 + param_1) = *(byte *)((int)&DAT_1002b818 + param_1) & 0xfd;
  }
  else {
    FUN_1000c87a(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


