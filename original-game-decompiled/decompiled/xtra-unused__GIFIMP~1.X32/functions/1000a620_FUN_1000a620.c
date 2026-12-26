
/* ==== FUN_1000a620 @ 1000a620 ==== 
 * signature: DWORD __cdecl FUN_1000a620(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000a620-1000a6db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_1000a620(uint param_1,LONG param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  uint uVar5;
  
  if (param_1 < DAT_10010460) {
    piVar1 = (int *)((int)&DAT_10010360 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_1000f40c = 9;
        return 0xffffffff;
      }
      DVar4 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      uVar5 = 0;
      if (DVar4 == 0xffffffff) {
        uVar5 = GetLastError();
      }
      if (uVar5 != 0) {
        FUN_1000c5b0(uVar5);
        return 0xffffffff;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_1000f40c = 9;
  _DAT_1000f410 = 0;
  return 0xffffffff;
}


