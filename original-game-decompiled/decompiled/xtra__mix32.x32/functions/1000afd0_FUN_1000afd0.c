
/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: int __stdcall FUN_1000afd0(char * param_1, undefined * param_2, byte param_3, undefined4 param_4)
 * body: 1000afd0-1000b082
 */

int FUN_1000afd0(char *param_1,undefined *param_2,byte param_3,undefined4 param_4)

{
  HINSTANCE pHVar1;
  int iVar2;
  char local_210 [8];
  CHAR local_208 [260];
  char local_104 [260];
  
  FUN_1000b2b0(param_1,8,local_210);
  if ((param_3 & 4) == 0) {
    return 0;
  }
  pHVar1 = FindExecutableA(param_1,(LPCSTR)0x0,local_208);
  if (0x20 < (int)pHVar1) {
    FUN_1000a870(local_208,local_104,0x104);
    iVar2 = (*(code *)param_2)(local_104,local_208,0,0,local_210,4,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_1000a660(local_210,param_2,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  return 0;
}


