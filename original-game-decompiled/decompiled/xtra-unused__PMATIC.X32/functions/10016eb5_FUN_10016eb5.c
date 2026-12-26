
/* ==== FUN_10016eb5 @ 10016eb5 ==== 
 * signature: int __cdecl FUN_10016eb5(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 10016eb5-10017012
 */

int __cdecl
FUN_10016eb5(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_10035b7c;
  if (DAT_10035b7c == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_10035b88);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_10035b84 = GetProcAddress(hModule,s_GetStringTypeW_10035b98);
    if ((DAT_10035b84 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_10035b84)(1,&DAT_10035ba8,1,local_2), iVar1 == 0)) {
      DAT_10035b80 = GetProcAddress(hModule,s_GetStringTypeA_10035bac);
      if ((DAT_10035b80 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_10035b80)(0,1,&DAT_10035bbc,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_10035b7c = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_100364b8;
    }
    iVar1 = (*DAT_10035b80)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_100364c8;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_10036b34 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_100150da(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_100147e6((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_10035b84)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_100147e6((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}


