
/* ==== FUN_10017b46 @ 10017b46 ==== 
 * signature: undefined __cdecl FUN_10017b46(undefined4 param_1, undefined4 param_2, char * param_3, size_t param_4, char * param_5, size_t param_6, UINT param_7)
 * body: 10017b46-10017d7e
 */

void __cdecl
FUN_10017b46(undefined4 param_1,undefined4 param_2,char *param_3,size_t param_4,char *param_5,
            size_t param_6,UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  int iVar3;
  LPWSTR lpWideCharStr_00;
  LPWSTR pWVar4;
  
  if (DAT_1001e3a4 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1001e3b0);
    if (hModule == (HMODULE)0x0) {
      return;
    }
    DAT_1001e3ac = GetProcAddress(hModule,s_CompareStringW_1001e3c0);
    if ((DAT_1001e3ac == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1001e3ac)(0,0,&DAT_1001e3d4,1,&DAT_1001e3d0,1), iVar1 == 0)) {
      DAT_1001e3a8 = GetProcAddress(hModule,s_CompareStringA_1001e3d8);
      if (DAT_1001e3a8 == (FARPROC)0x0) {
        return;
      }
      iVar1 = (*DAT_1001e3a8)(0,0,&DAT_1001e3ec,1,&DAT_1001e3e8,1);
      if (iVar1 == 0) {
        return;
      }
      DAT_1001e3a4 = 2;
    }
    else {
      DAT_1001e3a4 = 1;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (0 < (int)param_6) {
    param_6 = _strncnt(param_5,param_6);
  }
  if ((param_4 != 0) && (param_6 != 0)) {
    if (DAT_1001e3a4 == 2) {
      (*DAT_1001e3a8)(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if (DAT_1001e3a4 == 1) {
      lpWideCharStr_00 = (LPWSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_1001caf8;
      }
      iVar1 = MultiByteToWideChar(param_7,DAT_1001d9d8 | 1,param_3,param_4,(LPWSTR)0x0,0);
      if ((iVar1 != 0) &&
         (lpWideCharStr = (LPWSTR)FUN_100122ac(iVar1 * 2), lpWideCharStr != (LPWSTR)0x0)) {
        iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
        if ((iVar2 == 0) ||
           (((iVar2 = MultiByteToWideChar(param_7,DAT_1001d9d8 | 1,param_5,param_6,(LPWSTR)0x0,0),
             iVar2 == 0 ||
             (lpWideCharStr_00 = (LPWSTR)FUN_100122ac(iVar2 * 2), lpWideCharStr_00 == (LPWSTR)0x0))
            || (iVar3 = MultiByteToWideChar(param_7,1,param_5,param_6,lpWideCharStr_00,iVar2),
               iVar3 == 0)))) {
          FUN_10012223((int)lpWideCharStr);
          FUN_10012223((int)lpWideCharStr_00);
        }
        else {
          pWVar4 = lpWideCharStr_00;
          (*DAT_1001e3ac)(param_1,param_2,lpWideCharStr,iVar1,lpWideCharStr_00,iVar2);
          FUN_10012223((int)pWVar4);
          FUN_10012223((int)lpWideCharStr_00);
        }
      }
    }
  }
  return;
}


