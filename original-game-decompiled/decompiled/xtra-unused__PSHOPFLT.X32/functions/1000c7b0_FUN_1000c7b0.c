
/* ==== FUN_1000c7b0 @ 1000c7b0 ==== 
 * signature: bool __cdecl FUN_1000c7b0(LPSTR param_1, DWORD param_2, int * param_3, char param_4)
 * body: 1000c7b0-1000c887
 */

bool __cdecl FUN_1000c7b0(LPSTR param_1,DWORD param_2,int *param_3,char param_4)

{
  DWORD DVar1;
  CHAR local_30c [260];
  CHAR local_208 [256];
  CHAR local_108 [256];
  CHAR local_8 [4];
  
  local_8[0] = '\0';
  if (param_4 == '\x01') {
    FUN_1000342e(param_3,0x10,local_108,0x100);
  }
  else {
    FUN_1000342e(param_3,8,local_108,0x100);
  }
  FUN_1000342e(param_3,9,local_208,0x100);
  FUN_1000342e(param_3,10,local_30c,0x100);
  DVar1 = GetPrivateProfileStringA(local_208,local_30c,local_8,param_1,param_2,local_108);
  return DVar1 != 0;
}


