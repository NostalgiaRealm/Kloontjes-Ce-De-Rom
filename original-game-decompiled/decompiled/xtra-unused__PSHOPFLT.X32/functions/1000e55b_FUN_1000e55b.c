
/* ==== FUN_1000e55b @ 1000e55b ==== 
 * signature: undefined __cdecl FUN_1000e55b(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, byte param_8)
 * body: 1000e55b-1000e62b;1000e636-1000e816
 */

void __cdecl
FUN_1000e55b(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_174;
  int local_16c;
  int local_168;
  undefined4 local_164 [5];
  short local_150;
  char local_14a;
  byte local_40;
  char local_3c;
  int local_38;
  undefined4 local_34;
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
  
  puStack_c = &DAT_1001d320;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe74;
  local_2c = 0;
  local_8 = 0;
  local_164[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_164);
  if (local_14a == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_150 == 3) {
    local_174 = 2;
    local_34 = 3;
  }
  else {
    if (local_150 != 4) goto FUN_1000e88e;
    local_174 = 3;
    local_34 = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_34,local_34
             ,&local_28,&local_2c);
  if (local_2c == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_2c);
  if (param_6 < local_174) {
    local_174 = param_6;
  }
  local_20 = param_3;
  for (local_16c = (int)*param_4; local_16c < param_4[2]; local_16c = local_16c + 1) {
    local_38 = local_20;
    for (local_168 = (int)param_4[1]; local_168 < param_4[3]; local_168 = local_168 + 1) {
      local_24 = *(byte *)(((local_16c - *param_4) * local_28 - (int)param_4[1]) + local_168 + iVar1
                          );
      for (local_30 = param_5; local_30 <= local_174; local_30 = local_30 + 1) {
        local_40 = *(byte *)((local_30 - param_5) + local_38);
        local_3c = (char)((int)((uint)local_40 - (uint)param_8) / (int)(uint)local_24) + param_8;
        *(char *)((local_30 - param_5) + local_38) = local_3c;
      }
      local_38 = local_38 + (param_6 - param_5) + 1;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_2c);
  (**(code **)(*param_2 + 0x14))(param_2,local_2c);
FUN_1000e88e:
  *unaff_FS_OFFSET = local_14;
  return;
}


