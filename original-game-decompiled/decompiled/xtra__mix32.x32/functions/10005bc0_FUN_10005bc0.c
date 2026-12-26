
/* ==== FUN_10005bc0 @ 10005bc0 ==== 
 * signature: int __stdcall FUN_10005bc0(int param_1, char * param_2, int param_3)
 * body: 10005bc0-10005be8
 */

int FUN_10005bc0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007980(param_2,param_3,(char *)(*(int *)(param_1 + 4) + 0x18));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


