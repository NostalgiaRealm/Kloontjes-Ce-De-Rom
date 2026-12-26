
/* ==== FUN_1000cd30 @ 1000cd30 ==== 
 * signature: int __cdecl FUN_1000cd30(LPSTR param_1, WCHAR param_2)
 * body: 1000cd30-1000cdc3
 */

int __cdecl FUN_1000cd30(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_10014388 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_1000bb80();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_10014398,0x220,&param_2,1,param_1,DAT_100145bc,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_1000bb80();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}


