
/* ==== FUN_10007d40 @ 10007d40 ==== 
 * signature: undefined4 __stdcall FUN_10007d40(LPCSTR param_1, LONG param_2)
 * body: 10007d40-10007dbc
 */

undefined4 FUN_10007d40(LPCSTR param_1,LONG param_2)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 uVar4;
  HANDLE hFile;
  
  uVar4 = 0;
  hFile = (HANDLE)0xffffffff;
  uVar1 = FUN_10007370(param_1);
  if (uVar1 == 0) {
    uVar4 = 0x80040384;
  }
  else {
    hFile = CreateFileA(param_1,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,0);
      if (DVar2 != 0xffffffff) {
        BVar3 = SetEndOfFile(hFile);
        if (BVar3 != 0) goto LAB_10007da9;
      }
    }
    uVar4 = FUN_100070c0();
  }
LAB_10007da9:
  if (hFile != (HANDLE)0xffffffff) {
    CloseHandle(hFile);
  }
  return uVar4;
}


