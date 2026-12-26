
/* ==== FUN_1002da20 @ 1002da20 ==== 
 * signature: undefined4 __cdecl FUN_1002da20(LPCSTR param_1, int param_2, uint param_3, HMODULE param_4)
 * body: 1002da20-1002dafc
 */

undefined4 __cdecl FUN_1002da20(LPCSTR param_1,int param_2,uint param_3,HMODULE param_4)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  uint uVar2;
  uint local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  hResInfo = FindResourceExA(param_4,&DAT_10041d60,param_1,0);
  if (hResInfo == (HRSRC)0x0) {
    local_18 = 0xffffe0b4;
  }
  else {
    hResData = LoadResource(param_4,hResInfo);
    if (hResData != (HGLOBAL)0x0) {
      pvVar1 = LockResource(hResData);
      uVar2 = FUN_10002ca0((int)pvVar1);
      if (param_3 < uVar2) {
        local_1c = param_3;
      }
      else {
        local_1c = FUN_10002ca0((int)pvVar1);
      }
      FUN_10016527(param_2,(int)pvVar1,local_1c,1);
      FreeResource(hResData);
    }
  }
  return local_18;
}


