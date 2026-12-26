
/* ==== FUN_1000f0bf @ 1000f0bf ==== 
 * signature: undefined __cdecl FUN_1000f0bf(int * param_1, int * param_2, int * param_3, undefined4 param_4, short * param_5, int param_6, int param_7, int param_8)
 * body: 1000f0bf-1000f40b
 */

void __cdecl
FUN_1000f0bf(int *param_1,int *param_2,int *param_3,undefined4 param_4,short *param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  short local_64;
  undefined4 local_5c;
  byte *local_58;
  byte *local_54;
  byte local_50;
  int local_4c;
  byte local_48;
  int local_44;
  byte *local_40;
  byte *local_3c;
  int local_38;
  short local_34;
  byte *local_30;
  byte *local_2c;
  byte local_28;
  byte *local_24;
  byte *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d340;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  local_5c = 0;
  local_4c = 0;
  local_40 = (byte *)0x0;
  local_58 = (byte *)0x0;
  local_24 = (byte *)0x0;
  local_8 = 0;
  if ((*param_5 < param_5[2]) && (param_5[1] < param_5[3])) {
    iVar1 = (**(code **)(*param_1 + 0xc))
                      (param_1,(int)param_5[1],(int)*param_5,(int)param_5[3],(int)param_5[2],
                       &local_4c);
    if (iVar1 != 0) {
      FUN_10009fc0(iVar1,0);
    }
    if (local_4c != 0) {
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,(int)param_5[1],(int)*param_5,(int)param_5[3],(int)param_5[2],
                         param_6,param_7,&local_44,&local_5c);
      if (iVar1 != 0) {
        FUN_10009fc0(iVar1,0);
      }
      local_58 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,param_4);
      if (local_58 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_40 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,local_5c);
      if (local_40 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_24 = (byte *)(**(code **)(*param_3 + 0x20))(param_3,local_4c);
      if (local_24 == (byte *)0x0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_30 = local_24;
      local_3c = local_58;
      local_20 = local_40;
      for (local_64 = *param_5; local_64 < param_5[2]; local_64 = local_64 + 1) {
        local_2c = local_3c;
        local_54 = local_20;
        for (local_34 = param_5[1]; local_34 < param_5[3]; local_34 = local_34 + 1) {
          for (local_38 = param_6; local_38 <= param_7; local_38 = local_38 + 1) {
            local_48 = *local_54;
            local_28 = *local_2c;
            local_50 = (char)((int)((0xff - (uint)*local_30) * (uint)local_48) / 0xff) +
                       (char)(((uint)*local_30 * (uint)local_28) / 0xff);
            *local_2c = local_50;
            local_2c = local_2c + 1;
            local_54 = local_54 + 1;
          }
          local_30 = local_30 + 1;
        }
        local_3c = local_3c + param_8;
        local_20 = local_20 + local_44;
      }
      (**(code **)(*param_3 + 0x24))(param_3,param_4);
      local_58 = (byte *)0x0;
      (**(code **)(*param_3 + 0x24))(param_3,local_5c);
      local_40 = (byte *)0x0;
      (**(code **)(*param_3 + 0x24))(param_3,local_4c);
      local_24 = (byte *)0x0;
      (**(code **)(*param_3 + 0x14))(param_3,local_4c);
      local_4c = 0;
      (**(code **)(*param_3 + 0x14))(param_3,local_5c);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


