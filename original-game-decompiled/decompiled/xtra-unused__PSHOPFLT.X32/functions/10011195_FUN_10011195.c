
/* ==== FUN_10011195 @ 10011195 ==== 
 * signature: undefined __cdecl FUN_10011195(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 10011195-100114ea
 */

void __cdecl FUN_10011195(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  short local_4c;
  byte local_48 [4];
  short local_44;
  byte local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  byte local_2c [8];
  int local_24;
  byte local_20 [4];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d3a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_34 = 0;
  local_8 = 0;
  local_38 = (**(code **)*param_3)(param_3,&DAT_1001d4b0,param_1 + 2);
  if (local_38 != 0) {
    FUN_10009fc0(local_38,0);
  }
  iVar1 = (**(code **)*param_3)(param_3,&DAT_1001d4c0,param_1 + 3);
  local_2c[4] = iVar1 == 0;
  local_2c[3] = 0;
  local_2c[2] = 0;
  local_2c[1] = 0;
  local_2c[0] = 0;
  local_20[3] = 0;
  local_20[2] = 0;
  local_20[1] = 0;
  local_20[0] = 0;
  local_3c = (**(code **)(*(int *)param_1[2] + 0xc))(param_1[2],local_2c,local_20);
  if (local_3c != 0) {
    FUN_10009fc0(local_3c,0);
  }
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_1000281a((int *)param_1[2],*(int *)(param_2 + 0x40),&local_24);
  if (*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 0) {
    FUN_10009fc0(0x800455f0,0);
  }
  if (local_24 != 0) {
    FUN_10014401(param_1,local_2c[0],(int)local_48,local_20[0],(int)local_40);
    for (local_44 = 0; local_44 < 4; local_44 = local_44 + 1) {
      local_2c[local_44] = local_48[local_44];
      local_20[local_44] = local_40[local_44];
    }
  }
  FUN_1000eca6((int)param_1);
  if ((param_1[1] != 0) &&
     (iVar1 = (**(code **)(*(int *)param_1[1] + 0xc))(param_1[1],1), iVar1 == 0)) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
  }
  FUN_1000e440(param_2);
  uVar2 = (**(code **)(*(int *)*param_1 + 0x28))(*param_1);
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x2c) = uVar2;
  if (*(int *)(*(int *)(param_2 + 0x40) + 0x2c) == -1) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x2c) = 500000;
  }
  *(byte *)(*(int *)(param_2 + 0x40) + 0x5d) = local_2c[4];
  for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
    *(byte *)(local_4c + 0x70 + *(int *)(param_2 + 0x40)) = local_20[local_4c];
    *(byte *)(local_4c + 0x74 + *(int *)(param_2 + 0x40)) = local_2c[local_4c];
  }
  if ((*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 3) ||
     (*(short *)(*(int *)(param_2 + 0x40) + 0x80) == 1)) {
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x24) = CONCAT11(local_2c[0],local_2c[0]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x26) = CONCAT11(local_2c[1],local_2c[1]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x28) = CONCAT11(local_2c[2],local_2c[2]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x1e) = CONCAT11(local_20[0],local_20[0]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x20) = CONCAT11(local_20[1],local_20[1]);
    *(ushort *)(*(int *)(param_2 + 0x40) + 0x22) = CONCAT11(local_20[2],local_20[2]);
  }
  FUN_10010116(*(int *)(param_2 + 0x40));
  *unaff_FS_OFFSET = local_14;
  return;
}


