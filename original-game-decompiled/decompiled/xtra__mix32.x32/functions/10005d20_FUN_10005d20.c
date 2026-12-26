
/* ==== FUN_10005d20 @ 10005d20 ==== 
 * signature: int __stdcall FUN_10005d20(int param_1, char * param_2, int param_3)
 * body: 10005d20-10005d48
 */

int FUN_10005d20(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007c50((char *)(*(int *)(param_1 + 4) + 0x18),param_3,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


