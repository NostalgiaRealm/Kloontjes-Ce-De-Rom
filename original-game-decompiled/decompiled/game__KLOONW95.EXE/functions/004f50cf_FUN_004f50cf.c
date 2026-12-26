
/* ==== FUN_004f50cf @ 004f50cf ==== 
 * signature: undefined __stdcall FUN_004f50cf(int param_1, ushort param_2)
 * body: 004f50cf-004f5539
 */

void FUN_004f50cf(int param_1,ushort param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  bool bVar11;
  undefined4 local_48 [2];
  uint local_40 [2];
  uint local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  int local_28;
  short local_24;
  undefined2 uStack_22;
  short local_20;
  short sStack_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  char local_6;
  char local_5;
  
  piVar10 = (int *)0x0;
  if ((short)param_2 < 6) {
    return;
  }
  bVar9 = (byte)param_2;
  if ((short)param_2 < 0x80) {
    bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x543a + param_1) & 1 << (bVar9 & 0x1f))
             != 0;
  }
  else {
    bVar11 = false;
  }
  if (bVar11) {
    return;
  }
  if ((short)param_2 < 0x80) {
    bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x544a + param_1) & 1 << (bVar9 & 0x1f))
             != 0;
  }
  else {
    bVar11 = false;
  }
  if (!bVar11) {
    return;
  }
  if (*(ushort *)(DAT_0052e60a + 0x5f0c) == param_2) {
    return;
  }
  local_5 = '\x01';
  pcVar1 = (char *)((short)param_2 * 0x18 + 0xfa8 + param_1);
  local_6 = '\0';
  *(int *)(DAT_0052d490 + 0x9e) = param_1;
  iVar8 = param_1 + (short)param_2 * 8;
  uVar2 = *(undefined4 *)(iVar8 + 0x1b48);
  local_10 = *(undefined4 *)(iVar8 + 0x1b4c);
  local_14._0_2_ = (short)uVar2;
  local_14._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_14._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  if (*pcVar1 == '\x10') {
    piVar10 = (int *)FUN_0041708d(*(undefined4 *)(pcVar1 + 4));
  }
  uVar4 = (uint)local_18;
  local_18 = (uint *)CONCAT13((pcVar1[1] & 0x3fU) == 8,(undefined3)local_18);
  if ((piVar10 != (int *)0x0) && (*(char *)((int)piVar10 + 0xe) == '\x01')) {
    if ((int *)*piVar10 == (int *)0x0) {
      local_18 = (uint *)(uVar4 & 0xffffff);
    }
    else {
      local_18 = (uint *)CONCAT13((char)((*(uint *)(*(int *)*piVar10 + 0xc) & 2) >> 1),
                                  (undefined3)local_18);
    }
  }
  if (*(int *)(*DAT_00531a3a + 8) < 2) {
    if ((short)param_2 < 0x80) {
      bVar11 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54fa + param_1) & 1 << (bVar9 & 0x1f)
               ) != 0;
    }
    else {
      bVar11 = false;
    }
    if ((!bVar11) &&
       ((piVar10 == (int *)0x0 ||
        (cVar5 = FUN_004bdc0c((short)*(char *)((int)piVar10 + 0xe)), cVar5 == '\0')))) {
      FUN_00428662(&DAT_0053182e,local_48);
      FUN_004de7d0((short *)&local_14,(short *)&DAT_005317fa,(short *)local_40);
      FUN_004dc040((undefined2 *)local_40);
      local_6 = '\x01';
    }
  }
  iVar8 = FUN_004bd4f1(pcVar1);
  if (local_18._3_1_ == '\0') {
LAB_004f52d0:
    _local_24 = CONCAT22((short)(CONCAT13(local_14._3_1_,CONCAT12(local_14._2_1_,(short)local_14))
                                >> 0x10),(short)local_14 + 2);
    _local_20 = CONCAT22(CONCAT11(local_14._3_1_,local_14._2_1_) + 0xc,(short)local_14 + 0xe);
    FUN_004ddedf(10);
    FUN_004ddf65(&DAT_0052ceb2);
    if (iVar8 == 8) {
      FUN_004d82f0((short *)&local_14,10,10);
    }
    else if (iVar8 == 9) {
      FUN_004dd04e(&local_24,1,1);
      FUN_004d6d2b(&local_24);
    }
    else if (iVar8 == 10) {
      FUN_004dd04e(&local_24,1,1);
      FUN_004d47e4(&local_24);
    }
    else {
      local_5 = '\0';
    }
    FUN_004ddedf(8);
    goto LAB_004f54c2;
  }
  local_18 = (uint *)((uint)local_18 & 0xffffff);
  if (iVar8 == 1) {
    cVar5 = FUN_0041f786(*(undefined4 *)(pcVar1 + 4));
    if ((((cVar5 != '\0') && (DAT_005317f8 != '\0')) && ((short)piVar10[7] < 0)) &&
       ((pcVar1[1] & 0x80U) == 0)) {
      local_18 = (uint *)CONCAT13(1,(undefined3)local_18);
    }
    local_c = (uint *)FUN_00401000(*(undefined4 *)(pcVar1 + 4),local_18._3_1_,'\0');
    if (local_c == (uint *)0x0) {
      FUN_004d6db5((short *)&local_14);
    }
    else if (piVar10 != (int *)0x0) {
      if (local_18._3_1_ == '\0') {
        if ((short)piVar10[7] < 0) {
          local_38 = *local_c;
          uVar2 = *(undefined4 *)((int)piVar10 + 0x1e);
          uVar3 = *(undefined4 *)((int)piVar10 + 0x22);
          local_34 = 0;
          local_32 = (undefined2)uVar2;
          uStack_30 = (undefined2)((uint)uVar2 >> 0x10);
          local_2e = (undefined2)uVar3;
          uStack_2c = (undefined2)((uint)uVar3 >> 0x10);
          FUN_004ac956(uVar2,uVar3,&local_38);
          FUN_004dc5bc(&local_28);
        }
        else {
          local_34 = (undefined2)piVar10[7];
          local_32 = (undefined2)((uint)piVar10[7] >> 0x10);
          uStack_30 = (undefined2)piVar10[8];
          local_2e = (undefined2)((uint)piVar10[8] >> 0x10);
          uStack_2c = (undefined2)piVar10[9];
          local_38 = *local_c;
          FUN_004dc5bc(&local_28);
        }
        FUN_004c4530(&local_38,(uint *)(local_28 + 2),(uint *)&local_32,&local_14,2,(uint *)0x0);
      }
      else {
        uVar2 = *(undefined4 *)(*local_c + 2);
        local_1c._0_2_ = (short)uVar2;
        sVar6 = (short)local_14 - (short)local_1c;
        local_1c._2_2_ = (short)((uint)uVar2 >> 0x10);
        sVar7 = CONCAT11(local_14._3_1_,local_14._2_1_) - local_1c._2_2_;
        local_1c = uVar2;
        FUN_004d761e((int *)local_c,sVar7,sVar6);
        FUN_004d7ce8((int *)local_c);
        FUN_004d761e((int *)local_c,local_1c._2_2_ - CONCAT11(local_14._3_1_,local_14._2_1_),
                     (short)local_1c - (short)local_14);
      }
      if ((*(byte *)((int)piVar10 + 0xf) & 2) == 0) {
        FUN_004a7d73((int)local_c);
      }
    }
    goto LAB_004f54c2;
  }
  if (iVar8 == 2) {
LAB_004f5459:
    FUN_004d6db5((short *)&local_14);
  }
  else {
    if (iVar8 == 3) {
LAB_004f5464:
      FUN_004d8324((short *)&local_14,0x18,0x18);
      goto LAB_004f54c2;
    }
    if (iVar8 != 4) {
      if (iVar8 == 0xc) goto LAB_004f5459;
      if (iVar8 == 0xd) goto LAB_004f5464;
      if (iVar8 != 0xe) goto LAB_004f52d0;
    }
    FUN_004d481e((short *)&local_14);
  }
LAB_004f54c2:
  if ((local_6 != '\0') && (FUN_004286b6(&DAT_0053182e,local_48), local_5 != '\0')) {
    FUN_004358fe(local_40,&local_18);
    FUN_00402254(param_1);
    FUN_00431cf2(0x17,local_40,param_1);
    FUN_004658a0(0x5317f8,local_40);
    FUN_00435946(local_18);
  }
  return;
}


