
/* ==== FUN_00443aaf @ 00443aaf ==== 
 * signature: uint __stdcall FUN_00443aaf(int * param_1)
 * body: 00443aaf-00443c7f
 */

uint FUN_00443aaf(int *param_1)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  short local_1c;
  undefined1 uStack_1a;
  byte bStack_19;
  short sStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_24 = 0;
  iVar5 = FUN_0041701e(*(undefined4 *)(*param_1 + 2));
  local_8 = *(int *)(*param_1 + 0x52) == 0;
  cVar2 = '\x01' - (*(int *)(*param_1 + 0x3a) == 0);
  local_c._3_1_ = cVar2;
  if (cVar2 != '\0') {
    local_6 = FUN_00504612();
  }
  uVar1 = *(uint *)(iVar5 + 0x20);
  uVar6 = FUN_00444ac5(param_1);
  local_7 = 0 < (short)uVar6;
  uVar6 = FUN_004035af(param_1);
  _local_5 = CONCAT31(uStack_4,(char)uVar6);
  if (local_c._3_1_ != '\0') {
    FUN_00504594();
  }
  bStack_19 = (byte)((*(uint *)(iVar5 + 0x20) & 0x10) >> 4);
  local_14 = local_14 & 0xffffff;
  local_30 = *(undefined4 *)(*param_1 + 0x26);
  local_2c = *(undefined4 *)(*param_1 + 0x2a);
  uVar3 = FUN_004dc388((ushort *)&local_30);
  if ((char)uVar3 == '\0') {
    if (*(char *)(*param_1 + 9) == '\0') goto LAB_00443b84;
    local_28 = (int)(short)local_2c;
    sVar4 = FUN_004dbb80();
    local_28 = local_28 - sVar4;
    if (local_28 != (short)(ushort)local_30) goto LAB_00443b84;
  }
  local_14 = CONCAT13(1,(undefined3)local_14);
LAB_00443b84:
  uVar7 = *(uint *)(iVar5 + 0x20) & 0x200;
  if (((local_8 == '\x01') && (local_c._3_1_ == '\x01')) &&
     (local_14._3_1_ == (char)('\x01' - (uVar7 == 0)))) {
    if (local_7 != local_5) {
      FUN_00444a75(param_1,local_5);
    }
    uVar7 = (uint)bStack_19;
    if ((uVar7 != local_24) && (local_c._3_1_ != '\0')) {
      uVar7 = FUN_00444a1f(param_1);
    }
    cVar2 = (char)((uVar1 & 0x40) >> 6);
    if (cVar2 != local_6) {
      local_10 = *(undefined4 *)(*param_1 + 0x26);
      local_c = *(undefined4 *)(*param_1 + 0x2a);
      if (cVar2 != '\0') {
        uStack_16 = (undefined1)((uint)local_10 >> 0x10);
        uStack_15 = (undefined1)((uint)local_10 >> 0x18);
        local_1c = (short)local_c;
        uStack_1a = (undefined1)((uint)local_c >> 0x10);
        bStack_19 = (byte)((uint)local_c >> 0x18);
        sStack_18 = local_1c;
        local_20 = local_10;
        local_14 = local_c;
        local_1c = FUN_004dbb80();
        local_1c = sStack_18 + local_1c;
        local_14 = CONCAT22(local_14._2_2_,local_1c);
        FUN_00444b33(param_1,(short *)&local_10,&sStack_18,(short *)&local_20);
      }
      FUN_005046ea();
      if (*(char *)(*param_1 + 6) != '\0') {
        FUN_004dbb26(*(int *)(*param_1 + 0x3a),1);
      }
      *(char *)(*param_1 + 10) = cVar2;
      local_10 = CONCAT22(local_10._2_2_,(short)local_c);
      sVar4 = FUN_004dbb80();
      local_c = CONCAT22(local_c._2_2_,(short)local_c + sVar4);
      uVar7 = FUN_00433792(&local_10);
    }
    uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
  }
  return uVar7;
}


