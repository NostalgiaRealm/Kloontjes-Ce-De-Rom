
/* ==== FUN_10003c60 @ 10003c60 ==== 
 * signature: int __stdcall FUN_10003c60(undefined4 * param_1, int * param_2)
 * body: 10003c60-10003cf5
 */

int FUN_10003c60(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int *piVar3;
  int *local_10;
  undefined1 auStack_c [8];
  int *local_4;
  
  piVar3 = (int *)0x0;
  local_10 = (int *)0x0;
  local_4 = param_2;
  if (param_1[3] == 0) {
    iVar2 = -0x7ffbfffe;
    param_2 = piVar3;
  }
  else {
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1000b2f0,&local_10);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_10 + 0xc))(local_10,auStack_c);
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))(param_2);
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],unaff_EBX,&DAT_1000b2f0);
        iVar2 = 0;
        piVar3 = param_2;
        if (iVar1 == 0) goto LAB_10003ccf;
      }
    }
    param_2 = piVar3;
    iVar2 = iVar1;
  }
LAB_10003ccf:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  return iVar2;
}


