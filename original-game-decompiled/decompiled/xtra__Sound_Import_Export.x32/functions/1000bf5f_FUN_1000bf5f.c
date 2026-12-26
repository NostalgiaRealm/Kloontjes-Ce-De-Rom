
/* ==== FUN_1000bf5f @ 1000bf5f ==== 
 * signature: int __stdcall FUN_1000bf5f(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 1000bf5f-1000c033
 */

int FUN_1000bf5f(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100171c8,&local_8);
  if (iVar2 == 0) {
    piVar4 = (int *)(param_1 + 0x10);
    if ((*piVar4 != 0) && (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,*piVar4), iVar2 < param_2)
       ) {
      (**(code **)(*local_8 + 0x24))(local_8,*piVar4);
      (**(code **)(*local_8 + 0x14))(local_8,*piVar4);
      *piVar4 = 0;
    }
    iVar2 = *piVar4;
    for (; (iVar2 == 0 && (0 < param_2)); param_2 = param_2 / 2) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
      *piVar4 = iVar2;
      *param_4 = param_2;
      iVar2 = *piVar4;
    }
    if (*piVar4 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      uVar3 = (**(code **)(*local_8 + 0x20))(local_8,*piVar4);
      *param_3 = uVar3;
      iVar2 = 0;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


