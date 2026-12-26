
/* ==== FUN_1000e6e0 @ 1000e6e0 ==== 
 * signature: int __stdcall FUN_1000e6e0(int param_1, int param_2)
 * body: 1000e6e0-1000e79a
 */

int FUN_1000e6e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_stack_00000018;
  int *local_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    iVar3 = -0x7ffbed34;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b4a8,&DAT_1001b538,&local_8);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d5c0(local_8,param_2,PTR_s_MoaWinLeggerCF_Status_1001c228);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,uStack_4);
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
      }
      iVar3 = 0;
      if (iVar2 == 0) goto LAB_1000e771;
    }
    iVar3 = iVar2;
  }
LAB_1000e771:
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


