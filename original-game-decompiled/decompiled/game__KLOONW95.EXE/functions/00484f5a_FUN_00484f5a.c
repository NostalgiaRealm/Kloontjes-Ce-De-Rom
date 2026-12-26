
/* ==== FUN_00484f5a @ 00484f5a ==== 
 * signature: int __stdcall FUN_00484f5a(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, int * param_5)
 * body: 00484f5a-00484f80
 */

int FUN_00484f5a(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *unaff_retaddr;
  
  iVar1 = FUN_00504780(param_5,unaff_retaddr);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00484da5((int *)0x0,param_3,param_4,-1);
  }
  return iVar2;
}


