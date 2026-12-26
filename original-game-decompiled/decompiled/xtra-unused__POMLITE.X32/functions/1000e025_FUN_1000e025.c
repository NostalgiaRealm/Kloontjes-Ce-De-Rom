
/* ==== FUN_1000e025 @ 1000e025 ==== 
 * signature: int __cdecl FUN_1000e025(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 1000e025-1000e182
 */

int __cdecl
FUN_1000e025(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1002b7a4;
  if (DAT_1002b7a4 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1002b7b0);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1002b7ac = GetProcAddress(hModule,s_GetStringTypeW_1002b7c0);
    if ((DAT_1002b7ac == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1002b7ac)(1,&DAT_1002b7d0,1,local_2), iVar1 == 0)) {
      DAT_1002b7a8 = GetProcAddress(hModule,s_GetStringTypeA_1002b7d4);
      if ((DAT_1002b7a8 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1002b7a8)(0,1,&DAT_1002b7e4,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1002b7a4 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1002c218;
    }
    iVar1 = (*DAT_1002b7a8)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1002c228;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_1002c270 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_1000cc7b(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_1000c2ac((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_1002b7ac)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_1000c2ac((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}


