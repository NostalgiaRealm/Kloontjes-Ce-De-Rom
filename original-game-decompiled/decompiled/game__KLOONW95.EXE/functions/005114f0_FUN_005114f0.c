
/* ==== FUN_005114f0 @ 005114f0 ==== 
 * signature: undefined4 __cdecl FUN_005114f0(uint param_1)
 * body: 005114f0-0051155e
 */

undefined4 __cdecl FUN_005114f0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_00538560) &&
     ((*(byte *)(*(int *)((int)&DAT_00538460 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      DAT_0052bb40 = 9;
      DAT_0052bb44 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    DAT_0052bb40 = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


