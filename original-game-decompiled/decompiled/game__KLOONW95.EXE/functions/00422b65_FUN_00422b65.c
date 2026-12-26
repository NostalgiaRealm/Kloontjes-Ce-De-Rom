
/* ==== FUN_00422b65 @ 00422b65 ==== 
 * signature: int __stdcall FUN_00422b65(int * param_1, int param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: 00422b65-00422c1f
 */

int FUN_00422b65(int *param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_5 == -0x7ffbfbb4) {
      param_5 = (**(code **)(*param_1 + 0x14))(param_1,param_3,param_4);
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1);
    }
joined_r0x00422be4:
    if (param_5 != 0) goto LAB_00422b8e;
  }
  else if (param_2 == 1) {
    if (param_5 == -0x7ffbfbb4) {
      param_5 = (**(code **)(*param_1 + 0x14))(param_1,param_3,param_4);
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1);
    }
    goto joined_r0x00422be4;
  }
  if (param_6 != 0) {
    param_5 = (**(code **)(*param_4 + 0x20))(param_4,param_6);
  }
LAB_00422b8e:
  iVar1 = (**(code **)(*param_3 + 0x10))(param_3);
  if (param_5 == 0) {
    param_5 = iVar1;
  }
  iVar1 = (**(code **)(*param_4 + 0x10))(param_4);
  if (param_5 == 0) {
    param_5 = iVar1;
  }
  return param_5;
}


