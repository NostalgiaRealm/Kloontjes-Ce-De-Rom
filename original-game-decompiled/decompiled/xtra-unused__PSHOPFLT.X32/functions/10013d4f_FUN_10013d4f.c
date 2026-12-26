
/* ==== FUN_10013d4f @ 10013d4f ==== 
 * signature: int __cdecl FUN_10013d4f(undefined4 * param_1, short * param_2, uint param_3, uint param_4, int * param_5)
 * body: 10013d4f-10013ff2
 */

int __cdecl FUN_10013d4f(undefined4 *param_1,short *param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  byte *local_44;
  byte *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte local_2c;
  int local_28;
  byte *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d530;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  local_28 = 0;
  local_5c = 0;
  local_30 = 0;
  local_44 = (byte *)0x0;
  local_54 = 0;
  local_8 = 0;
  local_4c = (param_4 + 1) - param_3;
  local_3c = ((int)param_2[3] - (int)param_2[1]) * local_4c;
  *param_5 = local_3c;
  local_3c = ((int)param_2[2] - (int)*param_2) * local_3c;
  local_28 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,local_3c);
  if (local_28 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*(int *)param_1[2] + 0x14))
                    (param_1[2],(int)param_2[1],(int)*param_2,(int)param_2[3],(int)param_2[2],0,0,
                     &local_48,&local_5c);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  local_54 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  local_30 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,local_28);
  local_44 = (byte *)(**(code **)(*(int *)*param_1 + 0x20))(*param_1,local_5c);
  local_50 = local_30;
  local_24 = local_44;
  for (local_58 = (int)*param_2; local_58 < param_2[2]; local_58 = local_58 + 1) {
    local_38 = local_50;
    local_40 = local_24;
    for (local_34 = (int)param_2[1]; local_34 < param_2[3]; local_34 = local_34 + 1) {
      local_2c = *local_40;
      for (local_20 = param_3; local_20 <= param_4; local_20 = local_20 + 1) {
        *(undefined1 *)(local_20 + local_38) =
             *(undefined1 *)((uint)local_2c * 3 + local_20 + local_54);
      }
      local_38 = local_38 + local_4c;
      local_40 = local_40 + 1;
    }
    local_50 = local_50 + *param_5;
    local_24 = local_24 + local_48;
  }
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  local_54 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,local_28);
  local_30 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,local_5c);
  local_44 = (byte *)0x0;
  (**(code **)(*(int *)*param_1 + 0x14))(*param_1,local_5c);
  *unaff_FS_OFFSET = local_14;
  return local_28;
}


