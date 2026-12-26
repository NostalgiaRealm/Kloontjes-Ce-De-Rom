
/* ==== FUN_0044fdff @ 0044fdff ==== 
 * signature: int __stdcall FUN_0044fdff(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 0044fdff-0044fe5d
 */

int FUN_0044fdff(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  short local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_00523de8,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_c);
    if (iVar1 == 0) {
      iVar1 = FUN_004468f6(local_c,param_4,param_5);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


