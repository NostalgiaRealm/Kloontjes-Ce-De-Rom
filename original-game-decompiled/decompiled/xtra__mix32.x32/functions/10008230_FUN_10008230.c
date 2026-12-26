
/* ==== FUN_10008230 @ 10008230 ==== 
 * signature: int __stdcall FUN_10008230(char * param_1, char * param_2, char * param_3)
 * body: 10008230-100082af
 */

int FUN_10008230(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = FUN_10007470(param_1,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar2 = FUN_10007330(param_3);
  if (pcVar2 == (char *)0x0) {
    return -0x7ffbfffe;
  }
  *pcVar2 = '\0';
  iVar1 = FUN_100073c0(param_2,0x104,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar3 = FUN_100073a0(param_1,param_3);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = iVar3;
  }
  return iVar1;
}


