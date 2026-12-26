
/* ==== FUN_1001f010 @ 1001f010 ==== 
 * signature: undefined4 __cdecl FUN_1001f010(uint param_1)
 * body: 1001f010-1001f07e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001f010(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_1002d1e0) &&
     ((*(byte *)(*(int *)((int)&DAT_1002d0e0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      _DAT_1002b28c = 9;
      _DAT_1002b290 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    _DAT_1002b28c = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


