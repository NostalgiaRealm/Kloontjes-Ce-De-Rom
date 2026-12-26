
/* ==== FUN_00450038 @ 00450038 ==== 
 * signature: int __stdcall FUN_00450038(int param_1, undefined4 * param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 00450038-004500b1
 */

int FUN_00450038(int param_1,undefined4 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  int local_28 [8];
  int *local_8;
  
  iVar1 = 0;
  local_8 = (int *)0x0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) {
    iVar1 = (**(code **)*param_2)(param_2,&DAT_00523ed8,&local_8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_28);
      if (iVar1 == 0) {
        iVar1 = FUN_0044bfcb(*(uint **)(*(int *)(param_1 + 4) + 0x18),local_28,param_3,param_4);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


