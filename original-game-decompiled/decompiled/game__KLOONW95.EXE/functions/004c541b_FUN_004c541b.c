
/* ==== FUN_004c541b @ 004c541b ==== 
 * signature: undefined __stdcall FUN_004c541b(uint * param_1, uint * param_2, uint * param_3, uint param_4, uint * param_5)
 * body: 004c541b-004c546e
 */

void FUN_004c541b(uint *param_1,uint *param_2,uint *param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x68);
  if (iVar1 != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  FUN_004c4530(param_1,(uint *)(DAT_005365d0 + 2),param_2,param_3,param_4,param_5);
  if (*(int *)(DAT_005365d0 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_005365d0 + 0x68) + 0x20) = local_8;
  }
  return;
}


