
/* ==== FUN_10016255 @ 10016255 ==== 
 * signature: DWORD __cdecl FUN_10016255(uint param_1, LONG param_2, DWORD param_3)
 * body: 10016255-100162a6
 */

DWORD __cdecl FUN_10016255(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_1001723b(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  puVar2 = (undefined *)0x0;
  if (DVar1 == 0xffffffff) {
    puVar2 = (undefined *)GetLastError();
  }
  if (puVar2 == (undefined *)0x0) {
    *(byte *)((int)&DAT_1001d138 + param_1) = *(byte *)((int)&DAT_1001d138 + param_1) & 0xfd;
  }
  else {
    FUN_1001353f(puVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


