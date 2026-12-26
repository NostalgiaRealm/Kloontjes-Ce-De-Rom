
/* ==== FUN_004aec13 @ 004aec13 ==== 
 * signature: int __stdcall FUN_004aec13(int param_1, void * param_2)
 * body: 004aec13-004aecc6
 */

int FUN_004aec13(int param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *local_8;
  
  piVar3 = (int *)(param_1 + 4);
  local_8 = (uint *)0x0;
  piVar1 = *(int **)(*piVar3 + 0x18);
  local_8 = (uint *)FUN_00502f4f(0x164,1);
  if (local_8 == (uint *)0x0) {
    return -0x7ffbfffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,8,&local_8,4,s_ImportSound_Header_00529ffc);
  if (iVar2 == 0) {
    *(uint **)(*piVar3 + 0x1c) = local_8;
    FUN_005038de(local_8);
    FID_conflict__memcpy((void *)*local_8,param_2,0x164);
    FUN_004af15f(*local_8);
    FUN_00503904(local_8);
    *(undefined4 *)(*piVar3 + 0x24) = *(undefined4 *)((int)param_2 + 0x2c);
    iVar2 = *piVar3;
    if (*(int **)(iVar2 + 0x28) == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_004af02d(*(int **)(iVar2 + 0x18),*(int *)(iVar2 + 0x24),*(int **)(iVar2 + 0x28));
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


