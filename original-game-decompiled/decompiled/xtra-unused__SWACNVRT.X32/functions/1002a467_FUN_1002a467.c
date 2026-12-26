
/* ==== FUN_1002a467 @ 1002a467 ==== 
 * signature: int __cdecl FUN_1002a467(undefined4 param_1, uint param_2, char * param_3, size_t param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 1002a467-1002a6c5
 */

int __cdecl
FUN_1002a467(undefined4 param_1,uint param_2,char *param_3,size_t param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR pWStack_c;
  
  if (DAT_1008db6c == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1008dbbc);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1008db70 = GetProcAddress(hModule,s_LCMapStringA_1008dbcc);
    if ((DAT_1008db70 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1008db70)(0,0x100,&DAT_1008dbdc,1,0,0), iVar1 == 0)) {
      DAT_1008db74 = GetProcAddress(hModule,s_LCMapStringW_1008dbe0);
      if (DAT_1008db74 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1008db74)(0,0x100,&DAT_1008dbf0,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1008db6c = 1;
    }
    else {
      DAT_1008db6c = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_1008db6c == 2) {
    iVar1 = (*DAT_1008db70)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1008db6c != 1) {
    return DAT_1008db6c;
  }
  pWStack_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1008dc18;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1008e038 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_10024c00(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) && (iVar2 = (*DAT_1008db74)(param_1,param_2,lpWideCharStr,iVar1,0,0), iVar2 != 0)
     ) {
    if ((param_2 & 0x400) == 0) {
      pWStack_c = (LPCWSTR)FUN_10024c00(iVar2 * 2);
      if ((pWStack_c == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1008db74)(param_1,param_2,lpWideCharStr,iVar1,pWStack_c,iVar2), iVar1 == 0))
      goto LAB_1002a609;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_1002a6aa;
      if (param_6 < iVar2) goto LAB_1002a609;
      iVar1 = (*DAT_1008db74)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1002a6aa:
      FUN_10024d5b((int)lpWideCharStr);
      FUN_10024d5b((int)pWStack_c);
      return iVar2;
    }
  }
LAB_1002a609:
  FUN_10024d5b((int)lpWideCharStr);
  FUN_10024d5b((int)pWStack_c);
  return 0;
}


