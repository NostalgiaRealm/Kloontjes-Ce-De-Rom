
/* ==== FUN_10005c40 @ 10005c40 ==== 
 * signature: int __stdcall FUN_10005c40(undefined4 * param_1, int * param_2)
 * body: 10005c40-10005ce8
 */

int FUN_10005c40(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int *local_10;
  undefined1 auStack_c [8];
  int *local_4;
  
  local_10 = (int *)0x0;
  local_4 = param_2;
  if (param_1[3] == 0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    iVar1 = (**(code **)*param_1)(param_1,&DAT_10020310,&local_10);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_10 + 0xc))(local_10,auStack_c);
      if (iVar1 == 0) {
        DAT_1002f0c4 = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],unaff_EBX,&DAT_10020310);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_10005caf;
      }
    }
    iVar2 = iVar1;
  }
LAB_10005caf:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (DAT_1002f0c4 != (int *)0x0) {
    (**(code **)(*DAT_1002f0c4 + 8))(DAT_1002f0c4);
    DAT_1002f0c4 = (int *)0x0;
  }
  return iVar2;
}


