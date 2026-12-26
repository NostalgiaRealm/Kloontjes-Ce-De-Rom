
/* ==== FUN_100158f4 @ 100158f4 ==== 
 * signature: int __cdecl FUN_100158f4(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 100158f4-10015a51
 */

int __cdecl
FUN_100158f4(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1001d9ec;
  if (DAT_1001d9ec == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001d9f8);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1001d9f4 = GetProcAddress(hModule,s_GetStringTypeW_1001da08);
    if ((DAT_1001d9f4 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001d9f4)(1,&DAT_1001da18,1,local_2), iVar1 == 0)) {
      DAT_1001d9f0 = GetProcAddress(hModule,s_GetStringTypeA_1001da1c);
      if ((DAT_1001d9f0 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1001d9f0)(0,1,&DAT_1001da2c,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001d9ec = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1001cae8;
    }
    iVar1 = (*DAT_1001d9f0)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1001caf8;
    }
    iVar1 = MultiByteToWideChar(param_5,DAT_1001d9d8 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      lpWideCharStr = (LPWSTR)FUN_1001647e(2,iVar1);
      if (lpWideCharStr == (LPWSTR)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar1);
        if (iVar1 == 0) {
          FUN_10012223((int)lpWideCharStr);
          iVar1 = 0;
        }
        else {
          iVar1 = (*DAT_1001d9f4)(param_1,lpWideCharStr,iVar1,param_4);
          FUN_10012223((int)lpWideCharStr);
        }
      }
    }
  }
  return iVar1;
}


