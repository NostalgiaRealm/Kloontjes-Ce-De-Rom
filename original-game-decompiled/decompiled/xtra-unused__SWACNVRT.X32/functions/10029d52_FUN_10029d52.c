
/* ==== FUN_10029d52 @ 10029d52 ==== 
 * signature: undefined __cdecl FUN_10029d52(undefined4 param_1, LPCWSTR param_2, int param_3, void * param_4, UINT param_5, int param_6)
 * body: 10029d52-10029f29
 */

void __cdecl
FUN_10029d52(undefined4 param_1,LPCWSTR param_2,int param_3,void *param_4,UINT param_5,int param_6)

{
  short *psVar1;
  HMODULE hModule;
  int iVar2;
  LPSTR lpMultiByteStr;
  int iVar3;
  void *_Src;
  int local_4;
  
  if (DAT_1008dac0 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1008dadc);
    if (hModule == (HMODULE)0x0) {
      return;
    }
    DAT_1008dac4 = GetProcAddress(hModule,s_GetStringTypeW_1008daec);
    if ((DAT_1008dac4 == (FARPROC)0x0) ||
       (iVar2 = (*DAT_1008dac4)(1,&DAT_1008dafc,1,&local_4), iVar2 == 0)) {
      DAT_1008dac8 = GetProcAddress(hModule,s_GetStringTypeA_1008db00);
      if (DAT_1008dac8 == (FARPROC)0x0) {
        return;
      }
      iVar2 = (*DAT_1008dac8)(0,1,&DAT_1008db10,1,&local_4);
      if (iVar2 == 0) {
        return;
      }
      DAT_1008dac0 = 2;
    }
    else {
      DAT_1008dac0 = 1;
    }
  }
  if (DAT_1008dac0 == 1) {
    (*DAT_1008dac4)(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1008dac0 == 2) {
    _Src = (void *)0x0;
    local_4 = 0;
    if (param_5 == 0) {
      param_5 = DAT_1008dc18;
    }
    iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((iVar2 != 0) &&
       (lpMultiByteStr = (LPSTR)FUN_1002c78b(1,iVar2), lpMultiByteStr != (LPSTR)0x0)) {
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,iVar2,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (_Src = (void *)FUN_10024c00(iVar2 * 2 + 2), _Src != (void *)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1008dc08;
        }
        psVar1 = (short *)((int)_Src + param_3 * 2);
        *psVar1 = -1;
        psVar1[-1] = -1;
        local_4 = (*DAT_1008dac8)(param_6,param_1,lpMultiByteStr,iVar2,_Src);
        if ((psVar1[-1] == -1) || (*psVar1 != -1)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,_Src,param_3 * 2);
        }
      }
      FUN_10024d5b((int)lpMultiByteStr);
      FUN_10024d5b((int)_Src);
    }
  }
  return;
}


