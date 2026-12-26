
/* ==== FUN_1001466d @ 1001466d ==== 
 * signature: undefined __cdecl FUN_1001466d(undefined4 * param_1, undefined4 param_2, short * param_3, uint param_4, uint param_5, int param_6)
 * body: 1001466d-1001490a
 */

void __cdecl
FUN_1001466d(undefined4 *param_1,undefined4 param_2,short *param_3,uint param_4,uint param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_54;
  int local_4c;
  byte *local_40;
  byte local_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  byte local_28;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d560;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_2c = 0;
  local_34 = 0;
  local_8 = 0;
  local_2c = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_2);
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[6]);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0xf]);
  local_34 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[0x10]);
  local_4c = local_2c;
  local_24 = ((int)*param_3 - param_1[9]) * param_1[7] + iVar1;
  for (local_54 = (int)*param_3; local_54 < param_3[2]; local_54 = local_54 + 1) {
    local_38 = local_4c;
    local_40 = (byte *)(((int)param_3[1] - param_1[8]) + local_24);
    for (local_30 = (int)param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c[0] = *(byte *)((uint)*local_40 * 3 + iVar2);
      local_3c[1] = *(byte *)((uint)*local_40 * 3 + 1 + iVar2);
      local_3c[2] = *(byte *)((uint)*local_40 * 3 + 2 + iVar2);
      for (local_20 = param_4; local_20 <= param_5; local_20 = local_20 + 1) {
        local_3c[local_20] = *(byte *)((local_20 - param_4) + local_38);
      }
      local_28 = *(byte *)((short)((local_3c[0] & 0xf8) << 7 | (local_3c[1] & 0xf8) << 2 |
                                  (ushort)((int)(local_3c[2] & 0xf8) >> 3)) + local_34);
      *local_40 = local_28;
      local_40 = local_40 + 1;
      local_38 = local_38 + ((param_5 + 1) - param_4);
    }
    local_4c = local_4c + param_6;
    local_24 = local_24 + param_1[7];
  }
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0x10]);
  local_34 = 0;
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[6]);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[0xf]);
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_2);
  *unaff_FS_OFFSET = local_14;
  return;
}


