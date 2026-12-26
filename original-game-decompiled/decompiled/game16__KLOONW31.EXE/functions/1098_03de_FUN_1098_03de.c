
/* ==== FUN_1098_03de @ 1098:03de ==== 
 * signature: undefined2 __cdecl16far FUN_1098_03de(void)
 * body: 1098:03de-1098:042a;1098:042c-1098:043c;1098:043e-1098:04e4;1098:04e6-1098:04f2;1098:04f4-1098:05f8;1098:05fa-1098:062f
 */

undefined2 __cdecl16far FUN_1098_03de(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined3 uVar8;
  ulong uVar7;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  uint *unaff_SS;
  uint *puVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  undefined4 local_a0 [32];
  undefined1 local_20 [2];
  undefined4 local_1e;
  undefined1 local_19;
  undefined4 *local_18;
  undefined2 local_14;
  uint uStack_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  puVar14 = (uint *)&UINT_1628_1628;
  if (*(int *)((byte *)DAT_1628_0f7e + 0xee) != 0) {
    iVar10 = *(int *)((int)DAT_1628_2b18 + 0x4a);
    iVar11 = 0;
    *DAT_1628_0f7e = *DAT_1628_0f7e & 0xfe;
    uVar13 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    iVar6 = iVar11;
    if (((((*DAT_1628_0f7e & 0x10) != 0) &&
         (iVar2 = *(int *)((int)DAT_1628_2b18 + 0x44), iVar6 = DAT_1628_007c, iVar2 != 0)) &&
        (iVar6 = iVar11, iVar2 == 4)) &&
       ((iVar6 = DAT_1628_0094, 9 < iVar10 && (iVar6 = iVar11, iVar10 < 0xd)))) {
      iVar6 = DAT_1628_008c;
    }
    if (iVar6 == 0) {
      puVar15 = FUN_1098_012c((undefined1 *)CONCAT22(unaff_SS,local_a0),
                              (uint *)CONCAT22(unaff_SS,local_20),iVar10,
                              *(int *)((int)DAT_1628_2b18 + 0x44),&DAT_1628_0e36);
      puVar4 = (undefined4 *)puVar15;
      iVar6 = (int)((ulong)puVar15 >> 0x10);
      puVar16 = (undefined2 *)FUN_1098_033c(iVar10,(int)puVar4,iVar6);
      uVar13 = (undefined2)((ulong)puVar16 >> 0x10);
      puVar5 = (undefined2 *)puVar16;
      if (puVar16 == (undefined2 *)0x0) {
        local_1e = (ulong)(uint)-iVar10 << 0x10;
        local_14 = 0;
        uStack_12 = 0;
        local_d = 1;
        local_e = 0;
        local_f = 0;
        local_10 = local_20[0];
        _local_18 = (undefined4 *)CONCAT22(unaff_SS,local_a0);
      }
      else {
        uStack_12 = puVar5[2];
        local_14 = puVar5[3];
        local_d = *(undefined1 *)((int)puVar5 + 0xd);
        local_e = *(undefined1 *)(puVar5 + 7);
        local_f = *(undefined1 *)((int)puVar5 + 0xf);
        local_10 = *(undefined1 *)((int)puVar4 + 0x59);
        _local_18 = (undefined4 *)CONCAT22(iVar6,puVar4 + 6);
        puVar14 = unaff_SS;
        if (((*(byte *)(puVar4 + 0x17) & 1) == 0) || (puVar5[9] != iVar10)) {
          local_1e = (ulong)(uint)-iVar10 << 0x10;
        }
        else {
          local_1e = CONCAT22(*puVar16,puVar5[1]);
        }
      }
      local_19 = 0;
      if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xc) != 0) ||
         (uVar13 = unaff_CS, *(int *)&DAT_1628_039a != 0)) {
        uVar13 = 0x1360;
        FUN_1360_0876((int *)CONCAT22(unaff_SS,(int *)((int)&local_1e + 2)),(int *)&local_1e,
                      unaff_SS);
      }
      uVar7 = (ulong)*(uint *)&DAT_1628_0d42;
      if (*(uint *)&DAT_1628_0f82 == *(uint *)&DAT_1628_0d42) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
        iVar10 = (int)*(undefined4 *)&DAT_1628_0f7e;
        if (*(int *)(iVar10 + 0x1a) != 0) {
          uStack_12 = *(int *)(iVar10 + 0x1a) * -10;
          uVar7 = (ulong)uStack_12;
        }
      }
      bVar1 = *(byte *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x46);
      uVar8 = (undefined3)(uVar7 >> 8);
      uVar9 = (uint)CONCAT31(uVar8,bVar1) & 0xff02;
      uVar7 = CONCAT31(uVar8,bVar1) & 0xffffff04;
      uVar8 = (undefined3)(uVar7 >> 8);
      unaff_CS = 0x1778;
      iVar6 = CREATEFONT(uVar13,_local_18,(int)CONCAT31(uVar8,local_10),0,
                         (int)CONCAT31(uVar8,local_f),(int)CONCAT31(uVar8,local_e),
                         (int)CONCAT31(uVar8,local_d),0,(int)uVar7,
                         CONCAT11((char)(uVar9 >> 8),'\x01' - ((char)uVar9 == '\0')),
                         (-(uint)((bVar1 & 1) == 0) & 0xfed4) + 700,local_14,uStack_12);
    }
    *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xf0) = iVar6;
    iVar10 = SELECTOBJECT(unaff_CS,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xf0));
    GETTEXTMETRICS(0x1778,(int)*(undefined4 *)&DAT_1628_0f7e + 0x110,
                   (int)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10));
    pbVar3 = (byte *)*(undefined4 *)&DAT_1628_0f7e;
    if ((((byte *)pbVar3)[0x127] & 4) == 0) {
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      *pbVar3 = *pbVar3 | 1;
    }
    if ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) && (*(int *)&DAT_1628_0d4e == 0)) {
      *(int *)&DAT_1628_0d4e = iVar10;
    }
    if (iVar10 != iVar6) {
      FUN_1098_0296(iVar10,0);
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xee) = 0;
    return 1;
  }
  return 0;
}


