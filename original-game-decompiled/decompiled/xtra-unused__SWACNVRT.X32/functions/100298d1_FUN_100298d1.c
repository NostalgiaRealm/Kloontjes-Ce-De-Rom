
/* ==== FUN_100298d1 @ 100298d1 ==== 
 * signature: int __cdecl FUN_100298d1(LPSTR param_1, WCHAR param_2)
 * body: 100298d1-10029947
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_100298d1(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_1008dc08 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_1008dc18,0x220,&param_2,1,param_1,DAT_1008d7b8,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    _DAT_1008cd0c = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


