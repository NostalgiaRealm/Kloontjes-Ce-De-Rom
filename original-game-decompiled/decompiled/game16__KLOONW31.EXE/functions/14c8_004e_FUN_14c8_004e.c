
/* ==== FUN_14c8_004e @ 14c8:004e ==== 
 * signature: undefined __cdecl16far FUN_14c8_004e(void)
 * body: 14c8:004e-14c8:00ac;14c8:00ae-14c8:020e;14c8:0210-14c8:02d4;14c8:02d6-14c8:0356
 */

void __cdecl16far FUN_14c8_004e(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint in_DX;
  uint uVar8;
  uint extraout_DX;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  ulong uVar11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [13];
  undefined4 local_1e;
  undefined1 local_16;
  byte local_15;
  undefined1 local_14;
  uint local_4;
  
  local_4 = (uint)(byte)local_4;
  local_16 = 2;
  local_15 = *(byte *)0x794a;
  local_3c = (int *)CONCAT22(DAT_1628_1fba,(int *)0x794c);
  local_14 = *(undefined1 *)0x794c;
  iVar3 = FUN_14c8_0000(*(int *)0x7948,1,(byte *)CONCAT22(unaff_SS,&local_15));
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (iVar3 == 0) {
    *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f6) = 1;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7d9) = (char)*local_3c;
  }
  else if (iVar3 == 1) {
    *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f6) = 2;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7d9) = *(undefined1 *)0x794a;
    *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7da) = (char)*local_3c;
  }
  if (*(char *)((undefined4 *)DAT_1628_2592 + 0x1fa) != '\0') {
    uVar4 = FUN_1010_03a0();
    uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar9 = (undefined4 *)DAT_1628_2592;
    *(undefined2 *)((int)puVar9 + 0xae) = uVar4;
    *(uint *)(puVar9 + 0x2c) = in_DX;
  }
  local_40 = (char *)CONCAT22(DAT_1628_1fba,(char *)0x7953);
  *(undefined1 *)0x7953 = 0;
  if ((iVar3 == 0) || (iVar3 == 1)) {
    *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f9) = 0;
    iVar3 = FUN_1218_0096();
    FUN_1218_05c8(3,*(long *)((int)*DAT_1628_0bea +
                              *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 * 0x18 + 8) *
                              0x168 + -0x144));
    if ((*(char *)((undefined4 *)DAT_1628_2592 + 0x1f9) != '\0') && (*(char *)0x7955 == '\0')) {
      *local_40 = '\x01';
    }
  }
  local_44 = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
  uVar6 = *(uint *)((int)*(undefined4 *)0x4660 + 0x5f14);
  if ((*local_40 != '\0') || (uVar6 == 0)) goto LAB_14c8_023b;
  if ((int)uVar6 < 0x80) {
    uVar5 = 1;
    uVar8 = 0;
    bVar7 = (byte)uVar6 & 0x1f;
    if ((uVar6 & 0x1f) != 0) {
      do {
        bVar2 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar8 = uVar8 * 2 + (uint)bVar2;
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    iVar3 = ((int)(uVar6 & 0xffe7) >> 3) + *local_44;
    in_DX = uVar8 & *(uint *)(iVar3 + 0x54ac) | uVar5 & *(uint *)(iVar3 + 0x54aa);
    if (in_DX == 0) goto LAB_14c8_019c;
    bVar2 = true;
  }
  else {
LAB_14c8_019c:
    bVar2 = false;
  }
  if (bVar2) {
    if ((*local_3c == 9) &&
       ((*(byte *)(uVar6 * 0x14 + (int)*(undefined4 *)local_44 + 0x552a) & 2) != 0)) {
      FUN_1610_339c();
      *local_40 = '\x01';
    }
    else {
      local_1e = 0;
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_38),*(undefined4 *)local_44,&DAT_1620_7958,0x24,
                    uVar6);
      *local_40 = (char)local_1e;
      in_DX = extraout_DX;
    }
  }
LAB_14c8_023b:
  if (*local_40 == '\0') {
    uVar6 = FUN_1610_2176('\0',3,*(uint *)((int)*(undefined4 *)local_44 + 0x5f14),
                          *(undefined4 *)local_44);
    *local_40 = (char)uVar6;
  }
  if ((*local_40 == '\0') && (*(char *)((int)*(undefined4 *)local_44 + 0x5f12) != '\0')) {
    if ((*local_3c != 9) ||
       (((iVar3 = FUN_1010_01b6(*(undefined4 *)((int)*(undefined4 *)local_44 + 0x5f0e)),
         local_4 = in_DX, in_DX != 0 || iVar3 != 0 &&
         (bVar2 = FUN_1050_1830(0,(long)(int)*(char *)(iVar3 + 0x31)), bVar2)) &&
        (bVar2 = FUN_1050_1830(1,(long)(int)*(char *)(iVar3 + 0x31)), !bVar2)))) {
      FUN_14d0_01ae(*(undefined4 *)((int)*(undefined4 *)local_44 + 0x5f0e),
                    CONCAT22(*(undefined2 *)0x794e,*local_3c));
      uVar11 = FUN_10d8_0382(1,'\0',*(undefined4 *)((int)*(undefined4 *)local_44 + 0x5f0e));
      if ((char)uVar11 != '\0') {
        uVar1 = *(undefined4 *)((int)*(undefined4 *)local_44 + 0x5f0e);
        FUN_15d0_8fba((uint)uVar1,(int)((ulong)uVar1 >> 0x10));
      }
      FUN_1220_0596(5,*(long *)((int)*(undefined4 *)local_44 + 0x5f0e));
    }
    else {
      FUN_1610_339c();
    }
    *local_40 = '\x01';
  }
  if (*local_40 == '\0') {
    uVar4 = FUN_1038_0092('\0',3);
    *local_40 = (char)uVar4;
  }
  return;
}


