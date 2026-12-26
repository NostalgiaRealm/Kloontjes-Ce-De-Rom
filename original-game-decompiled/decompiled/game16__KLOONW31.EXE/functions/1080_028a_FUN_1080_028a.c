
/* ==== FUN_1080_028a @ 1080:028a ==== 
 * signature: undefined __stdcall16far FUN_1080_028a(int param_1, byte * param_2)
 * body: 1080:028a-1080:03ee;1080:03f0-1080:04cf
 */

void __stdcall16far FUN_1080_028a(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint *unaff_CS;
  undefined2 unaff_SS;
  bool bVar11;
  bool bVar12;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar9 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if ((*(int *)((int)DAT_1628_2b18 + 6) < 0) &&
     (((DAT_1628_0f00 != 0 || (DAT_1628_0f72 != 0)) && (DAT_1628_0f8a < 9)))) {
    local_8 = FUN_1040_0b2c(*(int *)((int)DAT_1628_2b18 + 0x54));
    unaff_CS = (uint *)0x1040;
    local_c = FUN_1040_0b2c(*(int *)((int)DAT_1628_2b18 + 0x50));
  }
  else {
    uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    local_c = *(ulong *)((byte *)DAT_1628_0f7e + 0xf2);
    local_8 = *(ulong *)((byte *)DAT_1628_0f7e + 0xfa);
    if ((DAT_1628_0f72 != 0) && (DAT_1628_0f8a == 0x10)) {
      FUN_1608_6b0c((uint *)CONCAT22(unaff_SS,&local_c));
      unaff_CS = (uint *)&UINT_1628_1608;
      FUN_1608_6b0c((uint *)CONCAT22(unaff_SS,&local_8));
    }
  }
  pbVar6 = (byte *)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if ((param_1 != 0) && (local_c == local_8)) {
    iVar4 = 8;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar5 = pbVar6;
    pbVar7 = (byte *)DAT_1628_2aa4;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar11 = *pbVar1 < *pbVar2;
      bVar12 = *pbVar1 == *pbVar2;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 == 0) {
      local_8 = 0xffffff;
    }
  }
  uVar10 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  pbVar5 = (byte *)DAT_1628_0f7e;
  if ((pbVar5[0x108] == 1) && (local_c != local_8)) {
    iVar3 = 4;
    bVar11 = true;
    pbVar7 = pbVar6;
    pbVar8 = (byte *)DAT_1628_2aa4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 2;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 2;
      bVar11 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar11);
    bVar12 = false;
    if (bVar11) {
      bVar12 = iVar3 == 0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pbVar2 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar12 = *pbVar1 == *pbVar2;
      } while (bVar12);
    }
    if (!bVar12) {
      iVar3 = 4;
      bVar11 = true;
      pbVar7 = (byte *)DAT_1628_2aa8;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pbVar2 = pbVar7;
        pbVar7 = pbVar7 + 2;
        pbVar1 = pbVar6;
        pbVar6 = pbVar6 + 2;
        bVar11 = *(int *)pbVar1 == *(int *)pbVar2;
      } while (bVar11);
      bVar12 = false;
      if (bVar11) {
        bVar12 = iVar3 == 0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pbVar2 = pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar1 = pbVar6;
          pbVar6 = pbVar6 + 1;
          bVar12 = *pbVar1 == *pbVar2;
        } while (bVar12);
      }
      if (!bVar12) {
        iVar3 = (int)DAT_1628_2b18;
        uVar9 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
        if ((*DAT_1628_0f7e & 2) == 0) {
          if (*(long *)(iVar3 + 0x50) == *(long *)(iVar3 + 0x54)) {
            local_4 = 0;
          }
          else {
            local_4 = 1;
          }
        }
        else {
          iVar4 = 6;
          pbVar6 = (byte *)(iVar3 + 0x2a);
          pbVar7 = (byte *)(iVar3 + 0x24);
          bVar11 = false;
          iVar3 = 0;
          bVar12 = true;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pbVar2 = pbVar6;
            pbVar6 = pbVar6 + 1;
            pbVar1 = pbVar7;
            pbVar7 = pbVar7 + 1;
            bVar11 = *pbVar1 < *pbVar2;
            bVar12 = *pbVar1 == *pbVar2;
          } while (bVar12);
          if (!bVar12) {
            iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          }
          local_4 = (uint)(iVar3 != 0);
        }
        if (local_4 != 0) {
          local_12._0_2_ = (int)*(undefined4 *)(pbVar5 + 0xd6);
          local_12._2_2_ = (int)((ulong)*(undefined4 *)(pbVar5 + 0xd6) >> 0x10);
          local_12 = (ulong)CONCAT12(local_12._2_2_ == 0,(uint)((int)local_12 == 0));
          local_e = (uint)(*(int *)(pbVar5 + 0xda) == 0);
          unaff_CS = (uint *)0x10f0;
          local_c = FUN_10f0_098e((undefined4 *)CONCAT22(unaff_SS,&local_12));
        }
      }
    }
  }
  if ((DAT_1628_0d34 != 0) && (DAT_1628_0f82 == DAT_1628_0d42)) {
    if (((uint)local_c != 0xffff) ||
       ((((local_c._2_2_ & 0xff) != 0xff || ((uint)local_8 != 0xffff)) ||
        ((local_8._2_2_ & 0xff) != 0xff)))) {
      local_c = 0;
    }
    local_8 = 0xffffff;
  }
  *(ulong *)((byte *)DAT_1628_0f7e + 0xf6) = local_c;
  SETTEXTCOLOR(unaff_CS,(int)*(undefined4 *)((byte *)DAT_1628_0f7e + 0xf6),
               (int)((ulong)*(undefined4 *)((byte *)DAT_1628_0f7e + 0xf6) >> 0x10));
  *(ulong *)((byte *)DAT_1628_0f7e + 0xfe) = local_8;
  SETBKCOLOR(0x1778,(int)*(undefined4 *)((byte *)DAT_1628_0f7e + 0xfe),
             (int)((ulong)*(undefined4 *)((byte *)DAT_1628_0f7e + 0xfe) >> 0x10));
  return;
}


