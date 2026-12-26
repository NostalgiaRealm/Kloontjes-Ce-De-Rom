
/* ==== FUN_004627a7 @ 004627a7 ==== 
 * signature: int __stdcall FUN_004627a7(undefined4 param_1, int * param_2, int * param_3)
 * body: 004627a7-0046283b
 */

int FUN_004627a7(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_5;
  
  iVar1 = FUN_0046283c(&local_1c,&local_c,&local_18);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_3 + 0x1c))(param_3,local_1c,local_c,local_10);
  }
  FUN_00462877(local_18);
  if (iVar1 == 0) {
    iVar1 = FUN_00462888(param_2,&local_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    for (iVar2 = local_14 - local_c; iVar1 = 0, 0 < iVar2; iVar2 = iVar2 + -1) {
      local_5 = 0x20;
      iVar1 = (**(code **)(*param_3 + 0x1c))(param_3,&local_5,1,local_10);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if (iVar1 == 0) {
    iVar1 = -0x7ffbfbb4;
  }
  return iVar1;
}


