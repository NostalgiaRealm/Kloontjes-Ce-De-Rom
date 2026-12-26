
/* ==== FUN_10007910 @ 10007910 ==== 
 * signature: int __stdcall FUN_10007910(char * param_1, char * param_2)
 * body: 10007910-1000797e
 */

int FUN_10007910(char *param_1,char *param_2)

{
  int iVar1;
  DWORD DVar2;
  char local_104 [260];
  
  if (param_1 == (char *)0x0) {
    DVar2 = GetTempPathA(0x104,local_104);
    if (DVar2 == 0) {
      return -0x7ffbfffa;
    }
  }
  else {
    iVar1 = FUN_10007470(param_1,0x104,local_104);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_10007790(local_104,param_2,0x104);
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}


