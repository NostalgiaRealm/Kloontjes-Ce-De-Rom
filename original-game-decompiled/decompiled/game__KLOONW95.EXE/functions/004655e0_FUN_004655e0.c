
/* ==== FUN_004655e0 @ 004655e0 ==== 
 * signature: undefined1 __stdcall FUN_004655e0(int param_1, undefined4 * param_2, byte param_3)
 * body: 004655e0-00465872
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004655e0(int param_1,undefined4 *param_2,byte param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  short local_38 [4];
  undefined8 local_30;
  uint local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  ushort local_10;
  byte bStack_e;
  undefined1 uStack_d;
  short local_c;
  byte bStack_a;
  undefined1 uStack_9;
  undefined1 local_5;
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  local_10 = (ushort)uVar2;
  bStack_e = (byte)((uint)uVar2 >> 0x10);
  uStack_d = (undefined1)((uint)uVar2 >> 0x18);
  local_5 = 0;
  local_c = (short)uVar3;
  bStack_a = (byte)((uint)uVar3 >> 0x10);
  uStack_9 = (undefined1)((uint)uVar3 >> 0x18);
  local_28 = param_3 & 1;
  local_14 = (uint)((param_3 & 2) == 0);
  bVar7 = (param_3 & 4) == 0;
  if (*(char *)(param_1 + 0x37) != '\0') {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar2;
    return 0;
  }
  uVar5 = FUN_004dc388(&local_10);
  if ((char)uVar5 != '\0') {
    return 0;
  }
  FUN_00500ea8(local_38);
  FUN_004de7d0((short *)&local_10,local_38,(short *)&local_20);
  if ((DAT_005317f8 != '\0') && (iVar6 = FUN_004292ed(), iVar6 == 0)) {
    local_1c = local_20;
  }
  bVar4 = FUN_004dc3a6(&local_20,&local_10);
  if (bVar4) {
LAB_004656d0:
    if (DAT_005317df == '\0') {
LAB_004656df:
      if (bVar4) goto LAB_004656ec;
    }
    else {
LAB_004656d9:
      if (local_14 == 0) goto LAB_004656df;
    }
    FUN_0043532f((short *)&local_10);
  }
  else {
    if (DAT_005317df != '\0') goto LAB_004656d9;
    uVar5 = FUN_004dc388((ushort *)&local_20);
    if ((char)uVar5 != '\0') goto LAB_004656d0;
    local_10 = (ushort)local_20;
    bStack_e = (byte)((uint)local_20 >> 0x10);
    uStack_d = (undefined1)((uint)local_20 >> 0x18);
    local_c = (short)local_1c;
    bStack_a = (byte)((uint)local_1c >> 0x10);
    uStack_9 = (undefined1)((uint)local_1c >> 0x18);
  }
LAB_004656ec:
  if (bVar7) {
    local_18 = CONCAT13(uStack_d,CONCAT12(bStack_e,local_10));
    local_14 = CONCAT13(uStack_9,CONCAT12(bStack_a,local_c));
    bStack_a = bStack_a & 0xf0;
    bStack_e = bStack_e & 0xf0;
    uVar5 = FUN_004dc388(&local_10);
    if ((char)uVar5 != '\0') {
      local_10 = (ushort)local_18;
      bStack_e = (byte)((uint)local_18 >> 0x10);
      uStack_d = (undefined1)((uint)local_18 >> 0x18);
      local_c = (short)local_14;
      bStack_a = (byte)(local_14 >> 0x10);
      uStack_9 = (undefined1)(local_14 >> 0x18);
    }
  }
  local_30 = FUN_004352ed();
  local_18 = (undefined4)local_30;
  if (local_28 == 0) {
    bVar4 = FUN_004dc3a6(&local_10,&local_30);
    if (bVar4) goto LAB_00465862;
  }
  piVar1 = (int *)(param_1 + 0x16);
  FUN_005007f8(*piVar1,(short *)&local_10);
  FUN_004655c3(DAT_0052e60a);
  if (DAT_005317f8 == '\0') {
    DAT_00531744 = 0;
  }
  else {
    FUN_00465467((short *)&local_10);
  }
  FUN_00428972((char *)(param_1 + 0x36),(undefined4 *)&local_10);
  FUN_004dc5bc(&local_24);
  FUN_004debdf((undefined *)*piVar1);
  FUN_00434df9();
  if (bVar7) {
    if (*(char *)(param_1 + 0xb) == '\0') {
      FUN_004fe8d8((undefined *)*piVar1,CONCAT11(uStack_d,bStack_e),local_10,'\0');
      FUN_004feb53((undefined *)*piVar1,CONCAT11(uStack_9,bStack_a) - CONCAT11(uStack_d,bStack_e),
                   local_c - local_10,'\x01');
    }
    else {
      FUN_004dd85b(CONCAT11(uStack_d,bStack_e),local_10);
      FUN_004de200(CONCAT11(uStack_9,bStack_a) - CONCAT11(uStack_d,bStack_e),local_c - local_10);
      FUN_004358b4(*piVar1,(undefined2 *)(*piVar1 + 0x10));
    }
  }
  FUN_004debdf(local_24);
  if (bVar7) {
    if ((char)DAT_0053174a == '\0') {
      DAT_0053174a._1_1_ = FUN_00435aa4(DAT_0053180e);
    }
    uVar2 = *(undefined4 *)(*piVar1 + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*piVar1 + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar2;
    FUN_004dd934((short *)&DAT_0053527a,*(short *)(param_1 + 4) - _DAT_0053527c,
                 *(short *)(param_1 + 2) - _DAT_0053527a);
  }
  local_5 = 1;
LAB_00465862:
  FUN_004b8253();
  return local_5;
}


