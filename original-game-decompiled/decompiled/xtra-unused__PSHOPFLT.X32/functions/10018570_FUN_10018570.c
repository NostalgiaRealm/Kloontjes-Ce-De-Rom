
/* ==== FUN_10018570 @ 10018570 ==== 
 * signature: int __cdecl FUN_10018570(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 10018570-100186cd
 */

int __cdecl
FUN_10018570(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1001fa18;
  if (DAT_1001fa18 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001fa24);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001fa20 = GetProcAddress(hModule,s_GetStringTypeW_1001fa34);
    if ((DAT_1001fa20 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001fa20)(1,&DAT_1001fa44,1,local_2), iVar1 == 0)) {
      DAT_1001fa1c = GetProcAddress(hModule,s_GetStringTypeA_1001fa48);
      if ((DAT_1001fa1c == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1001fa1c)(0,1,&DAT_1001fa58,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001fa18 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1001eaa0;
    }
    iVar1 = (*DAT_1001fa1c)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1001eab0;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_1001fa04 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_10018ba2(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_1001837e((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_1001fa20)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_1001837e((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}


