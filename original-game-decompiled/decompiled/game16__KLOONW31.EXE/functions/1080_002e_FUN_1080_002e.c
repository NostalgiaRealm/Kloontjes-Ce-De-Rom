
/* ==== FUN_1080_002e @ 1080:002e ==== 
 * signature: int __stdcall16far FUN_1080_002e(void)
 * body: 1080:002e-1080:00a8;1080:00aa-1080:00c6;1080:00c8-1080:01a4;1080:01a6-1080:0216;1080:0218-1080:022c;1080:022e-1080:0242;1080:0244-1080:0258;1080:025a-1080:0288
 */

int __stdcall16far FUN_1080_002e(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined2 unaff_CS;
  uint *unaff_SS;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  ulong uVar14;
  long lVar15;
  byte *in_stack_00000010;
  undefined2 uVar16;
  byte local_2a [16];
  byte local_1a [8];
  byte local_12 [2];
  uint *local_10;
  uint *local_e;
  uint *local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  iVar5 = 8;
  puVar11 = (uint *)((ulong)in_stack_00000010 >> 0x10);
  pbVar7 = (byte *)in_stack_00000010;
  bVar12 = false;
  iVar3 = 0;
  bVar13 = true;
  pbVar8 = pbVar7;
  pbVar9 = (byte *)DAT_1628_2aa4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar9;
    pbVar9 = pbVar9 + 1;
    pbVar1 = pbVar8;
    pbVar8 = pbVar8 + 1;
    bVar12 = *pbVar1 < *pbVar2;
    bVar13 = *pbVar1 == *pbVar2;
  } while (bVar13);
  if (!bVar13) {
    iVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
  }
  if (iVar3 == 0) {
    local_6 = 1;
LAB_1080_0063:
    bVar12 = false;
  }
  else {
    iVar5 = 8;
    bVar12 = false;
    iVar3 = 0;
    bVar13 = true;
    pbVar8 = pbVar7;
    pbVar9 = (byte *)DAT_1628_2aa8;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar9;
      pbVar9 = pbVar9 + 1;
      pbVar1 = pbVar8;
      pbVar8 = pbVar8 + 1;
      bVar12 = *pbVar1 < *pbVar2;
      bVar13 = *pbVar1 == *pbVar2;
    } while (bVar13);
    if (!bVar13) {
      iVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
    }
    if (iVar3 != 0) goto LAB_1080_0063;
    bVar12 = true;
  }
  puVar6 = (uint *)&UINT_1628_1628;
  if ((DAT_1628_0d38 != 0) && (((byte *)local_6 != (byte *)0x0 || (bVar12)))) {
    if ((byte *)local_6 == (byte *)0x0) {
      if (!bVar12) {
        return local_a._2_2_;
      }
      puVar4 = &stack0x0004;
    }
    else {
      puVar4 = &stack0x000a;
    }
    uVar14 = FUN_10f0_098e((undefined1 *)CONCAT22(unaff_SS,puVar4));
    iVar3 = CREATESOLIDBRUSH(0x10f0,(int)uVar14);
    return iVar3;
  }
  if ((DAT_1628_0d34 != 0) && (DAT_1628_0f82 == DAT_1628_0d42)) {
    DAT_1628_273e = MULDIV(unaff_CS,0x639c,7);
    iVar3 = DAT_1628_273e * 4;
    local_10 = (uint *)&UINT_1628_1620;
    unaff_CS = 0x1778;
    DAT_1628_2740 = MULDIV(0x1778,0x639c,7);
    puVar11 = local_10;
    local_e = (uint *)&UINT_1628_1596 + DAT_1628_2740 * 4;
    local_c = (uint *)&UINT_1628_1620;
    local_a = in_stack_00000010;
    pbVar7 = local_1a;
    puVar6 = local_e;
    puVar10 = (uint *)&UINT_1628_1596 + iVar3;
    do {
      pbVar1 = local_a;
      local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
      *pbVar7 = ~*pbVar1 & (byte)*puVar10 | (byte)*puVar6 & *pbVar1;
      pbVar7 = pbVar7 + 1;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar10 = (uint *)((int)puVar10 + 1);
    } while (pbVar7 < local_12);
    pbVar7 = local_1a;
    puVar11 = unaff_SS;
    puVar6 = unaff_SS;
  }
  iVar3 = 0;
  local_6._0_2_ = pbVar7;
  local_6._2_2_ = puVar11;
  if (*(long *)(pbVar7 + 4) == *(long *)pbVar7) {
    if (((int)*(long *)pbVar7 == -1) && (*(int *)(pbVar7 + 2) == -1)) {
      uVar16 = *(undefined2 *)0xfb26;
    }
    else if (*(long *)pbVar7 == 0) {
      uVar16 = *(undefined2 *)0xfb24;
    }
    else if (*(long *)pbVar7 == 0x55aa55aa) {
      uVar16 = *(undefined2 *)0xfb28;
    }
    else if (*(long *)pbVar7 == -0x22882289) {
      uVar16 = *(undefined2 *)0xfb2a;
    }
    else {
      if (*(long *)pbVar7 != 0x22882288) goto LAB_1080_01e3;
      uVar16 = *(undefined2 *)0xfb2c;
    }
    iVar3 = CREATEPATTERNBRUSH(unaff_CS,uVar16);
  }
LAB_1080_01e3:
  if (iVar3 == 0) {
    FUN_11c8_013c(local_2a,unaff_SS,(byte *)local_6,local_6._2_2_);
    uVar16 = *(undefined2 *)&DAT_1628_0df0;
    lVar15 = SETBITMAPBITS((undefined2 *)&DAT_1628_11c8,local_2a,unaff_SS,0x10,0);
    if (lVar15 == 0) {
      iVar3 = GETSTOCKOBJECT(0x1778,2,uVar16);
    }
    else {
      iVar3 = CREATEPATTERNBRUSH(0x1778,*(undefined2 *)&DAT_1628_0df0);
    }
  }
  return iVar3;
}


