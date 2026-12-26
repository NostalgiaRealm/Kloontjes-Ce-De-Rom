
/* ==== FUN_00484ad4 @ 00484ad4 ==== 
 * signature: undefined __stdcall FUN_00484ad4(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 00484ad4-00484b1d
 */

void FUN_00484ad4(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = 4;
  local_10 = param_3;
  iVar1 = FUN_004848f0(param_2,param_3);
  if (iVar1 == 0) {
    FUN_00483fab(0x179,2,&local_1c,param_4,'\0');
  }
  return;
}


