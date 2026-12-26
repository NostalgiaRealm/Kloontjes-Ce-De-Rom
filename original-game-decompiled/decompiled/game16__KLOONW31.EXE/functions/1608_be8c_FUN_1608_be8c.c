
/* ==== FUN_1608_be8c @ 1608:be8c ==== 
 * signature: undefined2 __stdcall16far FUN_1608_be8c(long param_1, int param_2, undefined2 param_3, long param_4, undefined2 * param_5, byte * param_6, uint * param_7, undefined2 param_8)
 * body: 1608:be8c-1608:bfca;1608:bfcc-1608:c0c2;1608:c0c4-1608:c193
 */

undefined2 __stdcall16far
FUN_1608_be8c(long param_1,int param_2,undefined2 param_3,long param_4,undefined2 *param_5,
             byte *param_6,uint *param_7,undefined2 param_8)

{
  byte *pbVar1;
  undefined2 *puVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  byte bVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined4 local_26;
  undefined4 local_18;
  long local_14;
  long local_10;
  long local_c;
  undefined4 local_6;
  
  lVar14 = param_4 / 0x40;
  local_26._2_2_ = (int)((ulong)lVar14 >> 0x10);
  local_18 = param_5;
  bVar5 = local_26._2_2_ != 0;
  local_26 = lVar14;
  if ((bVar5) || ((int)lVar14 != 0)) {
    do {
      pbVar7 = param_6;
      pbVar6 = (byte *)param_6;
      pbVar1 = (byte *)param_6 + 1;
      if ((byte *)param_6 == (byte *)0xffff) {
        param_6._2_2_ = param_6._2_2_ + 0xd4;
      }
      param_6 = (byte *)CONCAT22(param_6._2_2_,pbVar1);
      pbVar8 = param_6;
      bVar12 = *pbVar7;
      if (pbVar1 == (byte *)0xffff) {
        param_6._2_2_ = param_6._2_2_ + 0xd4;
      }
      param_6 = (byte *)CONCAT22(param_6._2_2_,pbVar6 + 2);
      bVar3 = *pbVar8;
      uVar13 = bVar3 & 0x7f;
      param_7[2] = uVar13;
      param_7[3] = 0;
      *(long *)(param_7 + 4) = (long)*(int *)(uVar13 * 2 + 0x1744);
      *param_7 = CONCAT11(bVar12,bVar3) & 0xff80;
      param_7[1] = (int)(char)bVar12 >> 7;
      if (param_1 == 0x10) {
        local_c = *(long *)(param_7 + 4);
        local_14 = *(long *)param_7;
        local_10 = *(long *)(param_7 + 2);
        iVar15 = 0x20;
        iVar16 = 0;
        do {
          puVar10 = local_18;
          bVar12 = *param_6;
          local_6 = 0;
          if ((bVar12 & 4) != 0) {
            local_6 = local_c;
          }
          if ((bVar12 & 2) != 0) {
            local_6 = local_6 + (local_c >> 1);
          }
          if ((bVar12 & 1) != 0) {
            local_6 = local_6 + (local_c >> 2);
          }
          local_6 = local_6 + (local_c >> 3);
          if ((bVar12 & 8) != 0) {
            local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
            local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
          }
          local_14 = local_14 + local_6;
          if ((local_14 < 0) || ((local_14 < 0x10000 && ((uint)local_14 < 0x8000)))) {
            if (local_14 < -0x8000) {
              local_14 = -0x8000;
            }
          }
          else {
            local_14 = 0x7fff;
          }
          puVar9 = (undefined2 *)local_18;
          puVar2 = (undefined2 *)local_18 + 1;
          if ((undefined2 *)0xfffd < (undefined2 *)local_18) {
            local_18._2_2_ = local_18._2_2_ + 0xd4;
          }
          local_18 = (undefined2 *)CONCAT22(local_18._2_2_,puVar2);
          puVar11 = local_18;
          *puVar10 = (uint)local_14;
          local_10 = local_10 + *(int *)((undefined1 *)&DAT_1628_1724 + (uint)(bVar12 & 0xf) * 2);
          if (local_10 < 0) {
            local_10 = 0;
          }
          else if ((-1 < local_10) && ((0xffff < local_10 || (0x58 < (uint)local_10)))) {
            local_10 = 0x58;
          }
          iVar4 = *(int *)((uint)local_10 * 2 + 0x1744);
          local_c = (long)iVar4;
          bVar12 = *param_6 >> 4;
          local_6 = 0;
          if ((bVar12 & 4) != 0) {
            local_6 = (long)iVar4;
          }
          if ((bVar12 & 2) != 0) {
            uVar13 = (uint)(CONCAT12((iVar4 >> 0xf & 1U) != 0,iVar4) >> 1);
            local_6 = CONCAT22(local_6._2_2_ + (iVar4 >> 0xf) + (uint)CARRY2((uint)local_6,uVar13),
                               (uint)local_6 + uVar13);
          }
          if ((bVar12 & 1) != 0) {
            local_6 = local_6 + (local_c >> 2);
          }
          local_6 = local_6 + (local_c >> 3);
          if ((bVar12 & 8) != 0) {
            local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
            local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
          }
          local_14 = local_14 + local_6;
          if ((local_14 < 0) || ((local_14 < 0x10000 && ((uint)local_14 < 0x8000)))) {
            if (local_14 < -0x8000) {
              local_14 = -0x8000;
            }
          }
          else {
            local_14 = 0x7fff;
          }
          if ((undefined2 *)0xfffd < puVar2) {
            local_18._2_2_ = local_18._2_2_ + 0xd4;
          }
          local_18 = (undefined2 *)CONCAT22(local_18._2_2_,puVar9 + 2);
          *puVar11 = (uint)local_14;
          local_10 = local_10 + *(int *)((undefined1 *)&DAT_1628_1724 + (uint)bVar12 * 2);
          if (local_10 < 0) {
            local_10 = 0;
          }
          else if ((-1 < local_10) && ((0xffff < local_10 || (0x58 < (uint)local_10)))) {
            local_10 = 0x58;
          }
          uVar13 = *(uint *)((uint)local_10 * 2 + 0x1744);
          local_c = (long)(int)uVar13;
          param_6 = (byte *)CONCAT22(param_6._2_2_,(byte *)param_6 + param_2);
          iVar15 = iVar15 + -1;
        } while ((iVar15 != 0) || (iVar16 = iVar16 + -1, -1 < iVar16));
        param_7[4] = uVar13;
        param_7[5] = (int)uVar13 >> 0xf;
        *(long *)param_7 = local_14;
        *(long *)(param_7 + 2) = local_10;
      }
      local_26 = local_26 + -1;
    } while (local_26 != 0);
  }
  return (undefined2)param_4;
}


