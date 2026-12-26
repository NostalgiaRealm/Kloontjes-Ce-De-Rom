
/* ==== FUN_10017634 @ 10017634 ==== 
 * signature: int __cdecl FUN_10017634(undefined4 param_1, uint param_2, LPCSTR param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 10017634-10017867
 */

int __cdecl
FUN_10017634(undefined4 param_1,uint param_2,LPCSTR param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpWideCharStr_00;
  int iStack_8;
  
  if (DAT_10036468 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_10036474);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_10036470 = GetProcAddress(hModule,s_LCMapStringW_10036484);
    if ((DAT_10036470 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_10036470)(0,0x100,&DAT_10036494,1,0,0), iVar1 == 0)) {
      DAT_1003646c = GetProcAddress(hModule,s_LCMapStringA_10036498);
      if (DAT_1003646c == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1003646c)(0,0x100,&DAT_100364a8,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10036468 = 2;
    }
    else {
      DAT_10036468 = 1;
    }
  }
  if (DAT_10036468 == 2) {
    iVar1 = (*DAT_1003646c)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_10036468 != 1) {
    return DAT_10036468;
  }
  lpWideCharStr_00 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100364c8;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_10036b34 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_100146ab(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iStack_8 = (*DAT_10036470)(param_1,param_2,lpWideCharStr,iVar1,0,0), iStack_8 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpWideCharStr_00 = (LPCWSTR)FUN_100146ab(iStack_8 * 2);
      if ((lpWideCharStr_00 == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_10036470)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iStack_8),
         iVar1 == 0)) goto LAB_100177b4;
      if (param_6 == 0) {
        iStack_8 = WideCharToMultiByte(param_7,0x220,lpWideCharStr_00,iStack_8,(LPSTR)0x0,0,
                                       (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iStack_8;
      }
      else {
        iStack_8 = WideCharToMultiByte(param_7,0x220,lpWideCharStr_00,iStack_8,param_5,param_6,
                                       (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iStack_8;
      }
    }
    else {
      if (param_6 == 0) goto LAB_1001784d;
      if (param_6 < iStack_8) goto LAB_100177b4;
      iVar1 = (*DAT_10036470)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1001784d:
      FUN_100147e6((int)lpWideCharStr);
      FUN_100147e6((int)lpWideCharStr_00);
      return iStack_8;
    }
  }
LAB_100177b4:
  FUN_100147e6((int)lpWideCharStr);
  FUN_100147e6((int)lpWideCharStr_00);
  return 0;
}


