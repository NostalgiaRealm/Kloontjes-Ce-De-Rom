
/* ==== FUN_1110_0536 @ 1110:0536 ==== 
 * signature: undefined __cdecl16far FUN_1110_0536(void)
 * body: 1110:0536-1110:0750;1110:0752-1110:078a;1110:078c-1110:07c4;1110:07c6-1110:0878;1110:087a-1110:08c7
 */

void __cdecl16far FUN_1110_0536(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int unaff_SS;
  undefined4 uStack_60;
  char *pcStack_5c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [2];
  int local_34;
  undefined4 local_18;
  long local_14;
  undefined4 local_10;
  int local_a;
  uint local_8 [2];
  undefined2 local_4;
  
  DAT_1628_109e = 1;
  DAT_1628_10a0 = 2;
  cVar3 = FUN_1450_2694();
  if (cVar3 != '\0') {
    DAT_1628_109e = 0x18;
    DAT_1628_10a0 = 0x19;
  }
  *(undefined1 *)((int)DAT_1628_2592 + 0x80b) = 0;
  local_40 = (undefined4 *)CONCAT22(DAT_1628_1fba,(undefined4 *)0x7962);
  *(undefined4 *)((int)DAT_1628_2592 + 0x7c4) = *(undefined4 *)0x7962;
  *(undefined1 *)((int)DAT_1628_2592 + 0x7df) = 0;
  uVar13 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7b4) = *(undefined2 *)((int)DAT_1628_2592 + 0x7b2);
  local_44 = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
  uVar13 = *(undefined2 *)0x4662;
  puVar5 = (undefined4 *)(*local_44 + 0x544a);
  puVar12 = &uStack_60;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar2 = puVar12;
    puVar12 = puVar12 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  uVar6 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,local_3c));
  *(uint *)((int)DAT_1628_2592 + 0x7b2) = uVar6;
  if (*(char *)((int)DAT_1628_2592 + 0x7e7) != '\0') {
    uVar7 = FUN_1010_03a0();
    uVar14 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar9 = (int)DAT_1628_2592;
    *(undefined2 *)(iVar9 + 0xae) = uVar7;
    *(undefined2 *)(iVar9 + 0xb0) = uVar13;
  }
  *(undefined1 *)((int)DAT_1628_2592 + 0x7de) = 1;
  *(undefined1 *)((int)DAT_1628_2592 + 0x7dd) = 0;
  cVar3 = FUN_1610_23f8(DAT_1628_109e);
  if ((cVar3 != '\0') || (*(char *)((int)DAT_1628_2592 + 0x7dd) != '\0')) goto LAB_1110_08ba;
  if (local_34 != 0) {
    pcStack_5c = (char *)0x65b;
    FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_10),
                  (undefined2 *)
                  CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_8)),
                  (undefined2 *)CONCAT22(unaff_SS,&local_14),(int)local_3c,unaff_SS);
    FUN_1610_2176('\x01',DAT_1628_109e,local_8[0],local_10);
    if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') goto LAB_1110_08ba;
    uVar13 = (undefined2)((ulong)local_10 >> 0x10);
    iVar9 = (int)local_10;
    if (*(uint *)(iVar9 + 0x5f0c) == local_8[0]) {
LAB_1110_0695:
      if (*(uint *)(iVar9 + 0x5f14) != local_8[0]) {
        if ((int)local_8[0] < 0x80) {
          uVar6 = 1;
          uVar10 = 0;
          bVar8 = (byte)local_8[0] & 0x1f;
          if ((local_8[0] & 0x1f) != 0) {
            do {
              bVar4 = CARRY2(uVar6,uVar6);
              uVar6 = uVar6 * 2;
              uVar10 = uVar10 * 2 + (uint)bVar4;
              bVar8 = bVar8 - 1;
            } while (bVar8 != 0);
          }
          iVar9 = ((int)(local_8[0] & 0xffe7) >> 3) + iVar9;
          if ((uVar10 & *(uint *)(iVar9 + 0x54ac)) == 0 && (uVar6 & *(uint *)(iVar9 + 0x54aa)) == 0)
          goto LAB_1110_06a9;
          bVar4 = true;
        }
        else {
LAB_1110_06a9:
          bVar4 = false;
        }
        if (bVar4) goto LAB_1110_06af;
      }
    }
    else {
      if ((int)local_8[0] < 0x80) {
        uVar6 = 1;
        uVar10 = 0;
        bVar8 = (byte)local_8[0] & 0x1f;
        if ((local_8[0] & 0x1f) != 0) {
          do {
            bVar4 = CARRY2(uVar6,uVar6);
            uVar6 = uVar6 * 2;
            uVar10 = uVar10 * 2 + (uint)bVar4;
            bVar8 = bVar8 - 1;
          } while (bVar8 != 0);
        }
        iVar11 = ((int)(local_8[0] & 0xffe7) >> 3) + iVar9;
        if ((uVar10 & *(uint *)(iVar11 + 0x545c)) == 0 && (uVar6 & *(uint *)(iVar11 + 0x545a)) == 0)
        goto LAB_1110_068f;
        bVar4 = true;
      }
      else {
LAB_1110_068f:
        bVar4 = false;
      }
      if (!bVar4) goto LAB_1110_0695;
LAB_1110_06af:
      FUN_1610_15a8();
      FUN_14c8_03d0(local_8[0],local_10);
    }
    cVar3 = FUN_13a8_02ce(0x7958,(uint *)&UINT_1628_1620,local_8[0],(int)local_10,
                          (int)((ulong)local_10 >> 0x10));
    if (cVar3 != '\0') {
LAB_1110_0743:
      FUN_1168_0876((int)local_3c,unaff_SS);
      return;
    }
    local_a = local_10._2_2_;
    iVar9 = FUN_1010_01b6(local_14);
    local_4 = local_10._2_2_;
    if ((local_10._2_2_ != 0 || iVar9 != 0) &&
       ((*(char *)(iVar9 + 0xe) == '\x03' || (*(char *)(iVar9 + 0xe) == '\f')))) {
      pcStack_5c = (char *)s_iTime_1628_100d + 3;
      uStack_60._2_2_ = 0x732;
      cVar3 = FUN_1610_609a((undefined4 *)(local_8[0] * 8 + (int)local_10 + 0x1b48),local_a,
                            *local_40,*(undefined2 *)((int)DAT_1628_2592 + 0x7b2),local_14);
      if (cVar3 != '\0') {
        FUN_1220_0596(1,local_14);
        goto LAB_1110_0743;
      }
    }
    FUN_1168_0876((int)local_3c,unaff_SS);
  }
  iVar9 = (int)DAT_1628_2592;
  uVar13 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if ((*(char *)((int)*(undefined4 *)local_44 + 0x5f12) == '\0') ||
     (*(int *)((int)*(undefined4 *)local_44 + 0x5f0c) != *(int *)(iVar9 + 0x7b2))) {
    if (*(int *)(iVar9 + 0x7b2) < 1) {
      if (*(char *)(iVar9 + 0x7e5) != '\0') {
        FUN_1608_1e68(10);
      }
      FUN_1038_0092('\0',DAT_1628_109e);
    }
    else {
      uVar13 = FUN_1610_2d8a((int)local_3c,unaff_SS);
      if ((char)uVar13 == '\0') {
        FUN_1610_2ece((undefined4 *)CONCAT22(unaff_SS,local_3c));
      }
    }
  }
  else {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    bVar4 = FUN_1050_1830(9,(long)*(int *)0x7966);
    uVar13 = (undefined2)((ulong)*(undefined4 *)local_44 >> 0x10);
    iVar9 = (int)*(undefined4 *)local_44;
    pcStack_5c = (char *)0x1050;
    uStack_60._2_2_ = 0x84e;
    local_4._1_1_ = bVar4;
    cVar3 = FUN_1610_609a((undefined4 *)(iVar9 + 0x5f04),uVar13,*local_40,0,
                          *(undefined4 *)(iVar9 + 0x5f0e));
    if (cVar3 == '\0') {
      FUN_14d0_0058(local_4._1_1_,*(undefined4 *)((int)*(undefined4 *)local_44 + 0x5f0e),*local_40);
    }
    FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
  }
LAB_1110_08ba:
  *(undefined1 *)((int)DAT_1628_2592 + 0x7de) = 0;
  return;
}


