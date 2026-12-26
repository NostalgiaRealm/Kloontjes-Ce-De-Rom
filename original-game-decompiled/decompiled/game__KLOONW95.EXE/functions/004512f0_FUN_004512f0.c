
/* ==== FUN_004512f0 @ 004512f0 ==== 
 * signature: int __stdcall FUN_004512f0(undefined4 param_1, int * param_2)
 * body: 004512f0-0045136e
 */

int FUN_004512f0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int *local_8;
  
  puVar4 = &DAT_00523b38;
  local_8 = (int *)0x0;
  piVar3 = (int *)&DAT_00523e68;
  *param_2 = 0;
  piVar5 = param_2;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    iVar2 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,&DAT_00523e78,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x10))(local_8,param_1);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  if ((iVar2 != 0) && (piVar5 = (int *)*param_2, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *param_2 = 0;
  }
  return iVar2;
}


