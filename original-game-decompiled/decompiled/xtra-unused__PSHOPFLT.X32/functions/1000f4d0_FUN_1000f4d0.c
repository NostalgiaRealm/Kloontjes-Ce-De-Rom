
/* ==== FUN_1000f4d0 @ 1000f4d0 ==== 
 * signature: undefined __cdecl FUN_1000f4d0(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, byte param_8)
 * body: 1000f4d0-1000f5a0;1000f5ab-1000f7cb
 */

void __cdecl
FUN_1000f4d0(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_180;
  int local_174;
  int local_170;
  undefined4 local_168 [5];
  short local_154;
  char local_14e;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  byte local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d350;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe68;
  local_30 = 0;
  local_8 = 0;
  local_168[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_168);
  if (local_14e == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_154 == 3) {
    local_180 = 2;
    local_3c = 3;
  }
  else {
    if (local_154 != 4) goto FUN_1000f843;
    local_180 = 3;
    local_3c = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_3c,local_3c
             ,&local_28,&local_30);
  if (local_30 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30);
  if (param_6 < local_180) {
    local_180 = param_6;
  }
  local_2c = (param_6 - param_5) + 1;
  local_20 = param_3;
  for (local_174 = (int)*param_4; local_174 < param_4[2]; local_174 = local_174 + 1) {
    local_40 = local_20;
    for (local_170 = (int)param_4[1]; local_170 <= param_4[3]; local_170 = local_170 + 1) {
      local_24 = *(byte *)(((local_174 - *param_4) * local_28 - (int)param_4[1]) + local_170 + iVar1
                          );
      for (local_34 = param_5; local_34 <= local_180; local_34 = local_34 + 1) {
        local_38 = *(byte *)((local_34 - param_5) + local_40);
        local_44 = ((uint)local_24 * (uint)local_38 + 0x80) / 0xff;
        *(char *)((local_34 - param_5) + local_40) =
             (char)(((0xff - (uint)local_24) * (uint)param_8 + 0x80) / 0xff) + (char)local_44;
      }
      local_40 = local_40 + local_2c;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_30);
  (**(code **)(*param_2 + 0x14))(param_2,local_30);
FUN_1000f843:
  *unaff_FS_OFFSET = local_14;
  return;
}


