
/* ==== FUN_1000e99e @ 1000e99e ==== 
 * signature: undefined __cdecl FUN_1000e99e(short * param_1, uint param_2, uint param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 1000e99e-1000ebfd
 */

void __cdecl
FUN_1000e99e(short *param_1,uint param_2,uint param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_48;
  short local_44;
  int local_34;
  short local_30;
  int local_2c;
  uint local_28;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d330;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = ((param_3 + 1) - param_2) * ((int)param_1[3] - (int)param_1[1]);
  *param_6 = iVar1;
  iVar1 = (**(code **)(*(int *)*param_4 + 0xc))(*param_4,((int)param_1[2] - (int)*param_1) * iVar1);
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,iVar1);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_48 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[6]);
  if (local_48 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_48 = ((int)*param_1 - param_4[9]) * param_4[7] + local_48;
  for (local_44 = *param_1; local_44 < param_1[2]; local_44 = local_44 + 1) {
    local_34 = local_20;
    local_2c = ((int)param_1[1] - param_4[8]) * ((param_4[0xd] + 1) - param_4[0xc]) + local_48;
    for (local_30 = param_1[1]; local_30 < param_1[3]; local_30 = local_30 + 1) {
      for (local_28 = param_2; local_28 <= param_3; local_28 = local_28 + 1) {
        *(undefined1 *)((local_28 - param_2) + local_34) = *(undefined1 *)(local_28 + local_2c);
      }
      local_34 = local_34 + ((param_3 + 1) - param_2);
      local_2c = local_2c + ((param_4[0xd] + 1) - param_4[0xc]);
    }
    local_20 = local_20 + *param_6;
    local_48 = local_48 + param_4[7];
  }
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,iVar1);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[6]);
  *param_5 = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}


