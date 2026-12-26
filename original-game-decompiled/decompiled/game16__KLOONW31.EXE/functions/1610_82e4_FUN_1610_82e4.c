
/* ==== FUN_1610_82e4 @ 1610:82e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_82e4(undefined1 * param_1, char param_2)
 * body: 1610:82e4-1610:833c;1610:833e-1610:840a;1610:840c-1610:8594;1610:8596-1610:85cf
 */

undefined2 __stdcall16far FUN_1610_82e4(undefined1 *param_1,char param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  ulong *puVar5;
  long *plVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined2 uVar13;
  uint unaff_SS;
  bool bVar14;
  bool bVar15;
  long lVar16;
  long *plVar17;
  long local_27c [70];
  long local_164 [70];
  undefined1 local_4c;
  char local_4b [30];
  undefined1 local_2d;
  undefined4 local_2c [4];
  ulong local_1c;
  ulong local_18;
  long *local_14;
  char local_10;
  char local_f;
  undefined4 local_e;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_f = '\0';
  local_10 = '\0';
  local_14 = (long *)FUN_1610_7e9a((int)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  plVar17 = local_6;
  uVar9 = (uint)((ulong)local_14 >> 0x10) | (uint)(long *)local_14;
  if (uVar9 == 0) {
    plVar6 = (long *)FUN_1610_815a();
    local_e = (long *)CONCAT22(uVar9,plVar6);
    if (uVar9 == 0 && plVar6 == (long *)0x0) {
      return 0xff94;
    }
  }
  else {
    local_6 = (long *)((ulong)local_6 & 0xffffff);
    if (*(char *)((int)*local_14 + 2) == '\0') {
      local_6._0_3_ = SUB43(plVar17,0);
      local_6 = (long *)CONCAT13(1,(undefined3)local_6);
    }
    local_e = FUN_1610_8aaa(local_6._3_1_,local_14);
    if ((int)((ulong)local_e >> 0x10) == 0 && (long *)local_e == (long *)0x0) {
      return 0xff94;
    }
  }
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
  }
  puVar5 = (ulong *)FUN_1498_05da((undefined2 *)&local_6);
  local_1c = *puVar5;
  iVar7 = *(int *)((int)puVar5 + 2);
  while (local_18 = local_1c, iVar7 != 0) {
    plVar6 = (long *)FUN_1010_0052(local_1c);
    local_6 = (long *)CONCAT22(iVar7,(long *)local_6);
    if (iVar7 == 0 && plVar6 == (long *)0x0) break;
    cVar4 = FUN_15c0_eda2((int *)CONCAT22(iVar7,plVar6));
    if (((cVar4 == '\0') || ((char)*(int *)((int)plVar6 + 0xe) == '\n')) &&
       ((char)*(int *)((int)plVar6 + 0xe) != '\x06')) {
      if ((char)*(int *)((int)plVar6 + 0xe) == '\x0f') {
LAB_1610_83d1:
        FUN_1608_3b32(0x20104,(byte *)0x0,local_164,unaff_SS);
        lVar16 = FUN_15d8_9d1e((undefined4 *)CONCAT22(unaff_SS,local_2c),
                               (long *)CONCAT22(unaff_SS,local_164),plVar6[8]);
        if (lVar16 == 0) goto LAB_1610_84c2;
      }
      else if ((char)*(int *)((int)plVar6 + 0xe) == '\x0e') {
        cVar4 = FUN_1610_42e6(local_18);
        if (cVar4 == '\0') goto LAB_1610_83d1;
      }
    }
    else {
      local_6 = (long *)CONCAT22(local_6._2_2_,plVar6);
      if ((char)*(int *)((int)plVar6 + 0xe) == '\x06') {
        iVar7 = FUN_1608_b2e0(local_18);
        if (iVar7 == 0) goto LAB_1610_84f4;
      }
      local_a = FUN_1600_ccee(local_2c,unaff_SS,(long *)CONCAT22(unaff_SS,local_164),local_18);
      if (*(char *)((int)(long *)local_6 + 0xe) == '\x01') {
        lVar16 = FUN_15c0_f3d4(0x20,ZEXT24(&local_4c) << 0x10,CONCAT22(0x10,unaff_SS),local_6);
        if (lVar16 != 0) {
          local_2d = 0;
          pcVar11 = local_4b;
          pbVar10 = (byte *)0xecc0;
          uVar9 = 0xffff;
          iVar7 = 0;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar2 = pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (*pcVar2 != '\0');
          pcVar8 = (char *)~uVar9;
          bVar14 = pcVar11 < pcVar8;
          pbVar12 = (byte *)(pcVar11 + -(int)pcVar8);
          bVar15 = pbVar12 == (byte *)0x0;
          do {
            if (pcVar8 == (char *)0x0) break;
            pcVar8 = pcVar8 + -1;
            pbVar3 = pbVar12;
            pbVar12 = pbVar12 + 1;
            pbVar1 = pbVar10;
            pbVar10 = pbVar10 + 1;
            bVar14 = *pbVar1 < *pbVar3;
            bVar15 = *pbVar1 == *pbVar3;
          } while (bVar15);
          if (!bVar15) {
            iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          }
          if (iVar7 == 0) goto LAB_1610_84f4;
        }
        uVar9 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_27c),local_18,(int *)local_6);
        if (uVar9 == 0) {
          uVar9 = FUN_12d8_0000(local_27c,unaff_SS,8);
          if ((char)uVar9 != '\0') goto LAB_1610_84f4;
        }
      }
      if (local_a != (undefined4 *)0x0) goto LAB_1610_84f4;
      local_10 = '\x01';
LAB_1610_84c2:
      iVar7 = FUN_1610_85d0((undefined2 *)CONCAT22(unaff_SS,local_2c),
                            (long *)CONCAT22(unaff_SS,local_164),(long *)local_e,
                            (int)((ulong)local_e >> 0x10));
      local_6 = (long *)(long)iVar7;
      if (iVar7 != -2) {
        if (iVar7 == -1) break;
        local_f = '\x01';
      }
    }
LAB_1610_84f4:
    puVar5 = (ulong *)FUN_1498_0656((undefined2 *)&local_6,local_18);
    local_1c = *puVar5;
    iVar7 = *(int *)((int)puVar5 + 2);
  }
  if (local_10 != '\0') {
    lVar16 = FUN_1600_d836(local_2c,unaff_SS,(long *)CONCAT22(unaff_SS,local_164));
    if (lVar16 == 0) {
      iVar7 = FUN_1610_85d0((undefined2 *)CONCAT22(unaff_SS,local_2c),
                            (long *)CONCAT22(unaff_SS,local_164),(long *)local_e,
                            (int)((ulong)local_e >> 0x10));
      if (-1 < iVar7) {
        local_f = '\x01';
      }
    }
  }
  plVar17 = local_6;
  if (local_f != '\0') {
    local_6 = (long *)((ulong)local_6 & 0xffffff);
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = 1;
    }
    if (param_2 != '\0') {
      local_6._0_3_ = SUB43(plVar17,0);
      local_6 = (long *)CONCAT13(1,(undefined3)local_6);
    }
    plVar17 = FUN_1610_8c60(local_6._3_1_,local_e);
    plVar6 = (long *)((ulong)plVar17 >> 0x10);
    local_6 = (long *)CONCAT22(local_6._2_2_,plVar6);
    if (plVar6 == (long *)0x0 && (long *)plVar17 == (long *)0x0) {
      FUN_1610_816a((long *)local_e,(int)((ulong)local_e >> 0x10));
      return 0xff94;
    }
    if (local_14 != (long *)0x0) {
      FUN_1058_0774(local_14);
    }
    uVar13 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar7 = (int)DAT_1628_2592;
    *(int *)(iVar7 + 0x14) = (int)(long *)plVar17;
    *(undefined2 *)(iVar7 + 0x16) = (long *)local_6;
  }
  if (local_e != (long *)0x0) {
    FUN_1610_816a((long *)local_e,(int)((ulong)local_e >> 0x10));
  }
  return 0;
}


