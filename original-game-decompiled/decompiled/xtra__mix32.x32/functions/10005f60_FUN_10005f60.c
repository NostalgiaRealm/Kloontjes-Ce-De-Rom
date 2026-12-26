
/* ==== FUN_10005f60 @ 10005f60 ==== 
 * signature: int __stdcall FUN_10005f60(int param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10005f60-10005f8d
 */

int FUN_10005f60(int param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007f90((char *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


