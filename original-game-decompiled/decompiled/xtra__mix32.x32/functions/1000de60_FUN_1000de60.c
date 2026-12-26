
/* ==== FUN_1000de60 @ 1000de60 ==== 
 * signature: int __stdcall FUN_1000de60(int param_1, size_t param_2, LPCSTR param_3)
 * body: 1000de60-1000df58
 */

int FUN_1000de60(int param_1,size_t param_2,LPCSTR param_3)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  size_t local_414;
  CHAR local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
  iVar1 = StringFromGUID2((GUID *)(*(int *)(param_1 + 4) + 0x18),local_208,0x104);
  if (iVar1 == 0) {
    iVar1 = -0x7ffbffec;
  }
  else {
    FUN_1000bde0(local_208,0x104,local_30c);
    FUN_100125fb(local_410,s_CLSID__s_LocalServer32_1001c37c);
    local_414 = param_2;
    LVar2 = RegQueryValueA((HKEY)0x80000000,local_410,param_3,(PLONG)&local_414);
    if (LVar2 != 0) {
      FUN_100125fb(local_410,s_CLSID__s_LocalServer_1001c364);
      local_414 = param_2;
      LVar2 = RegQueryValueA((HKEY)0x80000000,local_410,param_3,(PLONG)&local_414);
      if (LVar2 != 0) {
        *param_3 = '\0';
      }
    }
    iVar1 = 0;
    if (*param_3 != '\0') {
      iVar3 = FUN_1000b290(param_3,param_2,param_3);
      if (iVar3 != 0) {
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}


