
/* ==== FUN_1001799d @ 1001799d ==== 
 * signature: undefined4 __stdcall FUN_1001799d(void)
 * body: 1001799d-10017a1b
 */

undefined4 FUN_1001799d(void)

{
  uint cbMultiByte;
  byte *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1001d110;
  piVar2 = DAT_1001d110;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (byte *)FUN_100122ac(cbMultiByte);
    if (lpMultiByteStr == (byte *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_10017d7f(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return 0xffffffff;
}


