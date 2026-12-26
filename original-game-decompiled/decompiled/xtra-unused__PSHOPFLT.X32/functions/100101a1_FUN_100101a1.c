
/* ==== FUN_100101a1 @ 100101a1 ==== 
 * signature: undefined __cdecl FUN_100101a1(int * param_1, int * param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, char param_8)
 * body: 100101a1-10010271;1001027c-1001044b
 */

void __cdecl
FUN_100101a1(int *param_1,int *param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,char param_8)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_170;
  int local_168;
  int local_164;
  undefined4 local_160 [5];
  short local_14c;
  char local_146;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d360;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe78;
  local_30 = 0;
  local_8 = 0;
  local_160[0] = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,local_160);
  if (local_146 == '\0') {
    FUN_10009fc0(0xffffff94,0);
  }
  if (local_14c == 3) {
    local_170 = 2;
    local_38 = 3;
  }
  else {
    if (local_14c != 4) goto FUN_100104c3;
    local_170 = 3;
    local_38 = 4;
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,(int)param_4[1],(int)*param_4,(int)param_4[3],(int)param_4[2],local_38,local_38
             ,&local_28,&local_30);
  if (local_30 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30);
  if (param_6 < local_170) {
    local_170 = param_6;
  }
  local_2c = (param_6 - param_5) + 1;
  local_20 = param_3;
  for (local_168 = (int)*param_4; local_168 < param_4[2]; local_168 = local_168 + 1) {
    local_3c = local_20;
    for (local_164 = (int)param_4[1]; local_164 < param_4[3]; local_164 = local_164 + 1) {
      local_24 = *(char *)(((local_168 - *param_4) * local_28 - (int)param_4[1]) + local_164 + iVar1
                          );
      if (local_24 == -1) {
        for (local_34 = param_5; local_34 <= local_170; local_34 = local_34 + 1) {
          *(char *)((local_34 - param_5) + local_3c) = (char)(local_34 << 2) + param_8;
        }
      }
      local_3c = local_3c + local_2c;
    }
    local_20 = local_20 + param_7;
  }
  (**(code **)(*param_2 + 0x24))(param_2,local_30);
  (**(code **)(*param_2 + 0x14))(param_2,local_30);
FUN_100104c3:
  *unaff_FS_OFFSET = local_14;
  return;
}


