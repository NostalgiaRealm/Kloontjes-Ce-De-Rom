
/* ==== FUN_10015a95 @ 10015a95 ==== 
 * signature: int __cdecl FUN_10015a95(undefined4 param_1, uint param_2, LPCSTR param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 10015a95-10015cc8
 */

int __cdecl
FUN_10015a95(undefined4 param_1,uint param_2,LPCSTR param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpWideCharStr_00;
  int iStack_8;
  
  if (DAT_1001ea54 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001ea60);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001ea5c = GetProcAddress(hModule,s_LCMapStringW_1001ea70);
    if ((DAT_1001ea5c == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001ea5c)(0,0x100,&DAT_1001ea80,1,0,0), iVar1 == 0)) {
      DAT_1001ea58 = GetProcAddress(hModule,s_LCMapStringA_1001ea84);
      if (DAT_1001ea58 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1001ea58)(0,0x100,&DAT_1001ea94,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001ea54 = 2;
    }
    else {
      DAT_1001ea54 = 1;
    }
  }
  if (DAT_1001ea54 == 2) {
    iVar1 = (*DAT_1001ea58)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1001ea54 != 1) {
    return DAT_1001ea54;
  }
  lpWideCharStr_00 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1001eab0;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1001fa04 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_10018407(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iStack_8 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,0,0), iStack_8 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpWideCharStr_00 = (LPCWSTR)FUN_10018407(iStack_8 * 2);
      if ((lpWideCharStr_00 == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iStack_8),
         iVar1 == 0)) goto LAB_10015c15;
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
      if (param_6 == 0) goto LAB_10015cae;
      if (param_6 < iStack_8) goto LAB_10015c15;
      iVar1 = (*DAT_1001ea5c)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10015cae:
      FUN_1001837e((int)lpWideCharStr);
      FUN_1001837e((int)lpWideCharStr_00);
      return iStack_8;
    }
  }
LAB_10015c15:
  FUN_1001837e((int)lpWideCharStr);
  FUN_1001837e((int)lpWideCharStr_00);
  return 0;
}


