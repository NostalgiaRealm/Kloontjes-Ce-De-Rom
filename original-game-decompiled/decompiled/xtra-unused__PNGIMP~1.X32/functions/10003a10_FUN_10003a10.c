
/* ==== FUN_10003a10 @ 10003a10 ==== 
 * signature: int __stdcall FUN_10003a10(undefined4 * param_1, int * param_2)
 * body: 10003a10-10003ab8
 */

int FUN_10003a10(undefined4 *param_1,int *param_2)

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
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1002d318,&local_10);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_10 + 0xc))(local_10,auStack_c);
      if (iVar1 == 0) {
        DAT_10033184 = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],unaff_EBX,&DAT_1002d318);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_10003a7f;
      }
    }
    iVar2 = iVar1;
  }
LAB_10003a7f:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (DAT_10033184 != (int *)0x0) {
    (**(code **)(*DAT_10033184 + 8))(DAT_10033184);
    DAT_10033184 = (int *)0x0;
  }
  return iVar2;
}


