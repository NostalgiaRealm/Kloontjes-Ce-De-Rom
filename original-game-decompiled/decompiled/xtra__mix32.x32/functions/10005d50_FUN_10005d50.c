
/* ==== FUN_10005d50 @ 10005d50 ==== 
 * signature: int __stdcall FUN_10005d50(int param_1, char * param_2)
 * body: 10005d50-10005d74
 */

int FUN_10005d50(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = FUN_10007c80(pcVar1,param_2,pcVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


