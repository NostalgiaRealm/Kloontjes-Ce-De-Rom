
/* ==== FUN_10005fd0 @ 10005fd0 ==== 
 * signature: int __stdcall FUN_10005fd0(int param_1, char * param_2)
 * body: 10005fd0-10005ff4
 */

int FUN_10005fd0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = (char *)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = FUN_10008230(pcVar1,param_2,pcVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


