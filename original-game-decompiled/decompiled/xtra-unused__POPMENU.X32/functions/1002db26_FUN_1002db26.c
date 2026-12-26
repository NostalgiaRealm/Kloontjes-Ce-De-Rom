
/* ==== FUN_1002db26 @ 1002db26 ==== 
 * signature: undefined4 __cdecl FUN_1002db26(LPCSTR param_1, DWORD * param_2, HMODULE param_3)
 * body: 1002db26-1002db9a
 */

undefined4 __cdecl FUN_1002db26(LPCSTR param_1,DWORD *param_2,HMODULE param_3)

{
  HRSRC hResInfo;
  DWORD DVar1;
  undefined4 local_10;
  
  local_10 = 0;
  *param_2 = 0;
  hResInfo = FindResourceExA(param_3,&DAT_10041d68,param_1,0);
  if (hResInfo == (HRSRC)0x0) {
    local_10 = 0xffffe0b4;
  }
  else {
    DVar1 = SizeofResource(param_3,hResInfo);
    *param_2 = DVar1;
  }
  return local_10;
}


