
/* ==== ___wtomb_environ @ 0051b2b0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 0051b2b0-0051b339
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  uint cbMultiByte;
  ushort *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_0052bb70;
  piVar2 = DAT_0052bb70;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    lpMultiByteStr = FUN_0050d300(cbMultiByte);
    if (lpMultiByteStr == (ushort *)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_0051bae0((uchar *)lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return -1;
}


