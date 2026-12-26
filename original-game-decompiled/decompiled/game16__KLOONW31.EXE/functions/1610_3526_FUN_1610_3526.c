
/* ==== FUN_1610_3526 @ 1610:3526 ==== 
 * signature: undefined __cdecl16far FUN_1610_3526(void)
 * body: 1610:3526-1610:3847
 */

void __cdecl16far FUN_1610_3526(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 *puVar12;
  int unaff_SS;
  bool bVar13;
  undefined4 uStack_86;
  undefined2 uStack_82;
  undefined2 *puStack_80;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined4 local_60;
  undefined4 local_5c [3];
  uint local_4e;
  undefined4 local_38 [3];
  uint local_2a;
  long local_28;
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  *(undefined1 *)((int)DAT_1628_2592 + 0x7df) = 0;
  FUN_1540_00ac((int *)CONCAT22(unaff_SS,&local_10));
  uVar3 = DAT_1628_1fba;
  local_2a = 0xffff;
  local_60 = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
  uVar11 = *(undefined2 *)0x4662;
  puVar4 = (undefined4 *)(*(int *)0x4660 + 0x54da);
  puVar10 = &uStack_86;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar12 = (undefined2 *)&DAT_1628_1110;
  local_6 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,local_38));
  if (0 < (int)local_2a) {
    local_6 = local_2a;
  }
  if ((int)local_6 < 0x80) {
    uVar9 = 1;
    uVar7 = 0;
    bVar5 = (byte)local_6 & 0x1f;
    if ((local_6 & 0x1f) != 0) {
      do {
        bVar13 = CARRY2(uVar9,uVar9);
        uVar9 = uVar9 * 2;
        uVar7 = uVar7 * 2 + (uint)bVar13;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    iVar6 = ((int)(local_6 & 0xffe7) >> 3) + *local_60;
    if ((uVar7 & *(uint *)(iVar6 + 0x546c)) == 0 && (uVar9 & *(uint *)(iVar6 + 0x546a)) == 0)
    goto LAB_1610_359d;
    bVar13 = true;
  }
  else {
LAB_1610_359d:
    bVar13 = false;
  }
  if (bVar13) {
    local_6 = 0;
  }
  uVar11 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar6 = (int)DAT_1628_2592;
  uVar14 = (undefined1)unaff_SS;
  uVar15 = (undefined1)((uint)unaff_SS >> 8);
  if ((*(uint *)(iVar6 + 0x7b6) == local_6) && (*(long *)(iVar6 + 0x7bc) == local_28))
  goto LAB_1610_37df;
  if (5 < *(int *)(iVar6 + 0x7b6)) {
    if ((*(long *)(iVar6 + 0x7bc) == 0) || (*(long *)(iVar6 + 0x7bc) == *(long *)0x465c)) {
      FUN_1610_2176('\0',9,*(uint *)(iVar6 + 0x7b6),*(undefined4 *)local_60);
      if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
        return;
      }
    }
    else {
      local_4e = 0xffff;
      uVar11 = *(undefined2 *)0x4662;
      puVar4 = (undefined4 *)(*local_60 + 0x54da);
      puVar10 = &uStack_86;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      puVar12 = (undefined2 *)&DAT_1628_1110;
      local_4 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,local_5c));
      uVar9 = local_4;
      if (0 < (int)local_4e) {
        uVar9 = local_4e;
      }
      if ((int)uVar9 < 0x80) {
        uVar7 = 1;
        uVar8 = 0;
        bVar5 = (byte)uVar9 & 0x1f;
        if ((uVar9 & 0x1f) != 0) {
          do {
            bVar13 = CARRY2(uVar7,uVar7);
            uVar7 = uVar7 * 2;
            uVar8 = uVar8 * 2 + (uint)bVar13;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        iVar6 = ((int)(uVar9 & 0xffe7) >> 3) + *local_60;
        if ((uVar8 & *(uint *)(iVar6 + 0x546c)) == 0 && (uVar7 & *(uint *)(iVar6 + 0x546a)) == 0)
        goto LAB_1610_364f;
        bVar13 = true;
      }
      else {
LAB_1610_364f:
        bVar13 = false;
      }
      if (bVar13) {
        uVar9 = 0;
      }
      if (*(uint *)((int)DAT_1628_2592 + 0x7b6) == uVar9) {
        puStack_80 = (undefined2 *)&DAT_1628_1110;
        uStack_82 = 0x367d;
        FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_c),
                      (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_8)),
                      (undefined2 *)CONCAT22(unaff_SS,local_14),(int)local_5c,unaff_SS);
        FUN_1610_2176('\0',9,local_8,local_c);
        if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
          return;
        }
        puVar12 = (undefined2 *)&DAT_1628_1168;
        FUN_1168_0876((int)local_5c,unaff_SS);
      }
    }
    *(undefined2 *)((int)DAT_1628_2592 + 0x7b6) = 0;
  }
  if (5 < (int)local_6) {
    uStack_82 = 0x378d;
    puStack_80 = puVar12;
    FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_c),
                  (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_8)),
                  (undefined2 *)CONCAT22(unaff_SS,local_14),(int)local_38,unaff_SS);
    FUN_1610_2176('\0',8,local_8,local_c);
    if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
      return;
    }
    puVar12 = (undefined2 *)&DAT_1628_1168;
    FUN_1168_0876((int)local_38,unaff_SS);
    *(uint *)((int)DAT_1628_2592 + 0x7b6) = local_8;
    *(undefined4 *)((int)DAT_1628_2592 + 0x7b8) = local_10;
    *(long *)((int)DAT_1628_2592 + 0x7bc) = local_28;
  }
LAB_1610_37df:
  if (5 < (int)local_6) {
    iVar6 = *(int *)((int)*(undefined4 *)local_60 + 0x5f1a);
    uVar11 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (iVar6 != *(int *)((int)DAT_1628_2592 + 0x7d6)) {
      *(int *)((int)DAT_1628_2592 + 0x7d6) = iVar6;
      uStack_82 = 0x381c;
      puStack_80 = puVar12;
      FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_c),
                    (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_8)),
                    (undefined2 *)CONCAT22(unaff_SS,local_14),(int)local_38,unaff_SS);
      FUN_1610_2176('\0',10,local_8,local_c);
      if (*(char *)((int)DAT_1628_2592 + 0x7df) == '\0') {
        FUN_1168_0876((int)local_38,unaff_SS);
      }
    }
  }
  return;
}


