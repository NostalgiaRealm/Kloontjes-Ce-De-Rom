
/* ==== FUN_10006397 @ 10006397 ==== 
 * signature: int __stdcall FUN_10006397(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 10006397-100063fb
 */

int FUN_10006397(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  while ((((iVar1 = 0, param_4 != 0 &&
           (iVar1 = (**(code **)(*param_3 + 0x1c))(param_3,param_4,&local_c,&local_10), iVar1 == 0))
          && (iVar1 = (**(code **)(*param_2 + 0x14))(param_2,local_c,local_10,&local_8), iVar1 == 0)
          ) && (iVar1 = (**(code **)(*param_3 + 0x20))(param_3,local_c,local_8), iVar1 == 0))) {
    param_4 = param_4 - local_8;
  }
  return iVar1;
}


