
/* ==== FUN_10029fa0 @ 10029fa0 ==== 
 * signature: int __cdecl FUN_10029fa0(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 10029fa0-1002a0ea
 */

int __cdecl
FUN_10029fa0(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_1008dacc;
  if (DAT_1008dacc == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1008db1c);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1008dad0 = GetProcAddress(hModule,s_GetStringTypeA_1008db2c);
    if ((DAT_1008dad0 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1008dad0)(0,1,&DAT_1008db3c,1,local_2), iVar1 == 0)) {
      DAT_1008dad4 = GetProcAddress(hModule,s_GetStringTypeW_1008db40);
      if ((DAT_1008dad4 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_1008dad4)(1,&DAT_1008db50,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1008dacc = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1008dc08;
    }
    iVar1 = (*DAT_1008dad0)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1008dc18;
    }
    iVar2 = MultiByteToWideChar(param_5,DAT_1008e038 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (((iVar2 != 0) &&
        (lpWideCharStr = (LPWSTR)FUN_1002c78b(2,iVar2), lpWideCharStr != (LPWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2), iVar2 != 0)) {
      iVar1 = (*DAT_1008dad4)(param_1,lpWideCharStr,iVar2,param_4);
    }
    FUN_10024d5b((int)lpWideCharStr);
  }
  return iVar1;
}


