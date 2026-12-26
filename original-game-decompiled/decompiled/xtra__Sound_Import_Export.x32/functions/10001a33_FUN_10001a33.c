
/* ==== FUN_10001a33 @ 10001a33 ==== 
 * signature: int __stdcall FUN_10001a33(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001a33-10001a67
 */

int FUN_10001a33(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_100175c8,&DAT_10017458,&local_8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


