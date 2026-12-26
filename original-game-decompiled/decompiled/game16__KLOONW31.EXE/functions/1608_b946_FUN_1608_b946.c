
/* ==== FUN_1608_b946 @ 1608:b946 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_b946(uint param_1, uint * param_2, ulong param_3, uint * param_4)
 * body: 1608:b946-1608:b9c2;1608:b9c4-1608:bb74;1608:bb76-1608:bb88
 */

undefined4 __stdcall16far FUN_1608_b946(uint param_1,uint *param_2,ulong param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int local_16;
  uint local_14;
  uint local_e;
  undefined4 local_6;
  
  puVar4 = param_2;
  while( true ) {
    puVar5 = param_4;
    if (param_3 < 4) {
      uVar14 = FUN_1008_04fc((uint)(uint *)param_2,(int)((ulong)param_2 >> 0x10),
                             (uint)(uint *)puVar4);
      return uVar14;
    }
    uVar9 = param_1;
    if ((param_3._2_2_ == 0) && ((uint)param_3 < param_1)) {
      uVar9 = (uint)param_3;
    }
    param_3 = CONCAT22(param_3._2_2_ - (uint)((uint)param_3 < uVar9),(uint)param_3 - uVar9);
    puVar3 = (uint *)param_4;
    puVar1 = (uint *)param_4 + 1;
    if ((uint *)0xfffd < (uint *)param_4) {
      param_4._2_2_ = param_4._2_2_ + 0xd4;
    }
    param_4 = (uint *)CONCAT22(param_4._2_2_,puVar1);
    puVar7 = param_4;
    local_e = *puVar5;
    if ((uint *)0xfffd < puVar1) {
      param_4._2_2_ = param_4._2_2_ + 0xd4;
    }
    param_4 = (uint *)CONCAT22(param_4._2_2_,puVar3 + 2);
    local_14 = (uint)(byte)*puVar7;
    local_16 = uVar9 - 4;
    if (0x58 < (byte)*puVar7) break;
    while( true ) {
      puVar7 = param_4;
      puVar5 = param_2;
      puVar3 = (uint *)param_2;
      puVar1 = (uint *)param_2 + 1;
      if ((uint *)0xfffd < (uint *)param_2) {
        param_2._2_2_ = param_2._2_2_ + 0xd4;
      }
      param_2 = (uint *)CONCAT22(param_2._2_2_,puVar1);
      puVar6 = param_2;
      *puVar5 = local_e;
      iVar2 = local_16 + -1;
      if (local_16 == 0) break;
      if ((uint *)param_4 == (uint *)0xffff) {
        param_4._2_2_ = param_4._2_2_ + 0xd4;
      }
      param_4 = (uint *)CONCAT22(param_4._2_2_,(uint *)((int)(uint *)param_4 + 1));
      bVar8 = (byte)*puVar7;
      iVar13 = *(int *)(local_14 * 2 + 0x1744);
      iVar10 = iVar13 >> 0xf;
      local_6 = CONCAT22(iVar10,iVar13 >> 3);
      if ((bVar8 & 4) != 0) {
        local_6 = local_6 + iVar13;
      }
      if ((bVar8 & 2) != 0) {
        local_6 = CONCAT22(local_6._2_2_ + iVar10 + (uint)CARRY2((uint)local_6,iVar13 >> 1),
                           (uint)local_6 + (iVar13 >> 1));
      }
      if ((bVar8 & 1) != 0) {
        local_6 = CONCAT22(local_6._2_2_ + iVar10 + (uint)CARRY2((uint)local_6,iVar13 >> 2),
                           (uint)local_6 + (iVar13 >> 2));
      }
      if ((bVar8 & 8) != 0) {
        local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
      }
      uVar9 = local_e + (uint)local_6;
      uVar11 = ((int)local_e >> 0xf) + local_6._2_2_ + (uint)CARRY2(local_e,(uint)local_6);
      if ((int)uVar9 >> 0xf != uVar11) {
        if ((uVar11 < 0x8000) || ((-2 < (int)uVar11 && (0x7fff < uVar9)))) {
          uVar9 = 0x7fff;
        }
        else {
          uVar9 = 0x8000;
        }
      }
      iVar13 = *(int *)((undefined1 *)&DAT_1628_1724 + (bVar8 & 0xf) * 2) + local_14;
      if (iVar13 < 0) {
        iVar13 = 0;
      }
      else if (0x58 < iVar13) {
        iVar13 = 0x58;
      }
      if ((uint *)0xfffd < puVar1) {
        param_2._2_2_ = param_2._2_2_ + 0xd4;
      }
      param_2 = (uint *)CONCAT22(param_2._2_2_,puVar3 + 2);
      *puVar6 = uVar9;
      bVar8 = bVar8 >> 4;
      iVar10 = *(int *)(iVar13 * 2 + 0x1744);
      iVar12 = iVar10 >> 0xf;
      local_6 = CONCAT22(iVar12,iVar10 >> 3);
      if ((bVar8 & 4) != 0) {
        local_6 = local_6 + iVar10;
      }
      if ((bVar8 & 2) != 0) {
        local_6 = CONCAT22(local_6._2_2_ + iVar12 + (uint)CARRY2((uint)local_6,iVar10 >> 1),
                           (uint)local_6 + (iVar10 >> 1));
      }
      if ((bVar8 & 1) != 0) {
        local_6 = CONCAT22(local_6._2_2_ + iVar12 + (uint)CARRY2((uint)local_6,iVar10 >> 2),
                           (uint)local_6 + (iVar10 >> 2));
      }
      if ((bVar8 & 8) != 0) {
        local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
      }
      local_e = uVar9 + (uint)local_6;
      uVar9 = ((int)uVar9 >> 0xf) + local_6._2_2_ + (uint)CARRY2(uVar9,(uint)local_6);
      if ((int)local_e >> 0xf != uVar9) {
        if ((uVar9 < 0x8000) || ((-2 < (int)uVar9 && (0x7fff < local_e)))) {
          local_e = 0x7fff;
        }
        else {
          local_e = 0x8000;
        }
      }
      local_14 = *(int *)((undefined1 *)&DAT_1628_1724 + (uint)bVar8 * 2) + iVar13;
      local_16 = iVar2;
      if ((int)local_14 < 0) {
        local_14 = 0;
      }
      else if (0x58 < (int)local_14) {
        local_14 = 0x58;
      }
    }
  }
  return 0;
}


