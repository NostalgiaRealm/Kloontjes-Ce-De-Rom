
/* ==== FUN_1002a1b2 @ 1002a1b2 ==== 
 * signature: uint __cdecl FUN_1002a1b2(undefined4 param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, uint param_6, UINT param_7)
 * body: 1002a1b2-1002a3dc
 */

uint __cdecl
FUN_1002a1b2(undefined4 param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,uint param_6
            ,UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  uint uVar2;
  LPSTR lpMultiByteStr;
  uint cbMultiByte;
  char *lpMultiByteStr_00;
  
  if (DAT_1008db60 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1008db7c);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1008db64 = GetProcAddress(hModule,s_LCMapStringW_1008db8c);
    if ((DAT_1008db64 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1008db64)(0,0x100,&DAT_1008db9c,1,0,0), iVar1 == 0)) {
      DAT_1008db68 = GetProcAddress(hModule,s_LCMapStringA_1008dba0);
      if (DAT_1008db68 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1008db68)(0,0x100,&DAT_1008dbb0,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1008db60 = 2;
    }
    else {
      DAT_1008db60 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1002a174(param_3,param_4);
  }
  if (DAT_1008db60 == 1) {
    uVar2 = (*DAT_1008db64)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  if (DAT_1008db60 != 2) {
    return DAT_1008db60;
  }
  lpMultiByteStr_00 = (char *)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1008dc18;
  }
  uVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((uVar2 != 0) && (lpMultiByteStr = (LPSTR)FUN_10024c00(uVar2), lpMultiByteStr != (LPSTR)0x0)) {
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,uVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((iVar1 != 0) &&
       (((cbMultiByte = (*DAT_1008db68)(param_1,param_2,lpMultiByteStr,uVar2,0,0), cbMultiByte != 0
         && (lpMultiByteStr_00 = (char *)FUN_10024c00(cbMultiByte), lpMultiByteStr_00 != (char *)0x0
            )) && (iVar1 = (*DAT_1008db68)(param_1,param_2,lpMultiByteStr,uVar2,lpMultiByteStr_00,
                                           cbMultiByte), iVar1 != 0)))) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)cbMultiByte <= (int)param_6) {
            param_6 = cbMultiByte;
          }
          FUN_10028158((char *)param_5,lpMultiByteStr_00,param_6);
        }
LAB_1002a3c7:
        FUN_10024d5b((int)lpMultiByteStr);
        FUN_10024d5b((int)lpMultiByteStr_00);
        return cbMultiByte;
      }
      if (param_6 == 0) {
        cbMultiByte = MultiByteToWideChar(param_7,1,lpMultiByteStr_00,cbMultiByte,(LPWSTR)0x0,0);
      }
      else {
        cbMultiByte = MultiByteToWideChar(param_7,1,lpMultiByteStr_00,cbMultiByte,param_5,param_6);
      }
      if (cbMultiByte != 0) goto LAB_1002a3c7;
    }
    FUN_10024d5b((int)lpMultiByteStr);
    FUN_10024d5b((int)lpMultiByteStr_00);
  }
  return 0;
}


