
/* ==== FUN_1000dc90 @ 1000dc90 ==== 
 * signature: undefined4 __cdecl FUN_1000dc90(int param_1, int param_2, int param_3)
 * body: 1000dc90-1000dceb
 */

undefined4 __cdecl FUN_1000dc90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_20;
  int iStack_18;
  ushort *puStack_14;
  ushort local_10;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x184);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(iVar2 + 0x30);
  local_20 = *(uint *)(iVar2 + 0x34);
  iVar11 = *(int *)(iVar2 + 0x38);
  local_4 = *(int *)(iVar2 + 0x3c);
  pbVar14 = *(byte **)(param_1 + 0x198);
  pbVar7 = pbVar14 + *(int *)(param_1 + 0x19c);
  puVar5 = *(ushort **)(iVar2 + 0x4c);
joined_r0x1000dce6:
  if (param_3 < 1) {
    *(int *)(iVar2 + 0x38) = iVar11;
    *(uint *)(iVar2 + 0x34) = local_20;
    *(int *)(iVar2 + 0x3c) = local_4;
    iVar2 = *(int *)(param_1 + 0x198);
    *(byte **)(param_1 + 0x198) = pbVar14;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar2 - (int)pbVar14);
    return 1;
  }
  iVar13 = 0;
  iStack_18 = 0;
  local_10 = (ushort)iVar3;
  iVar12 = iVar11;
  pbVar15 = pbVar14;
  puStack_14 = puVar5;
  if (local_4 == 0) {
    while( true ) {
      iVar11 = iVar12;
      pbVar14 = pbVar15;
      if (iVar12 < 0xb) {
        if (pbVar15 < pbVar7) {
          pbVar14 = pbVar15 + 1;
          iVar11 = iVar12 + 8;
          local_20 = local_20 | (uint)*(byte *)((uint)*pbVar15 + iVar4) << ((byte)iVar12 & 0x1f);
          if (iVar11 < 0xb) {
            if (pbVar14 < pbVar7) {
              bVar9 = (byte)iVar11;
              bVar10 = *pbVar14;
              pbVar14 = pbVar15 + 2;
              iVar11 = iVar12 + 0x10;
              local_20 = local_20 | (uint)*(byte *)((uint)bVar10 + iVar4) << (bVar9 & 0x1f);
            }
            else {
              iVar11 = 0xb;
            }
          }
        }
        else {
          if (iVar12 == 0) goto LAB_1000e111;
          iVar11 = 0xb;
        }
      }
      if ((local_20 & 0x7ff) == 0) break;
      local_20 = local_20 >> 0xb;
      iVar12 = iVar11 + -0xb;
      pbVar15 = pbVar14;
    }
  }
  while( true ) {
    if (iVar11 < 8) {
      if (pbVar14 < pbVar7) {
        bVar9 = (byte)iVar11;
        bVar10 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        iVar11 = iVar11 + 8;
        local_20 = local_20 | (uint)*(byte *)((uint)bVar10 + iVar4) << (bVar9 & 0x1f);
      }
      else {
        pbVar15 = pbVar14;
        if (iVar11 == 0) goto LAB_1000e111;
        iVar11 = 8;
      }
    }
    if ((char)local_20 != '\0') break;
    local_20 = local_20 >> 8;
    iVar11 = iVar11 + -8;
  }
  for (; (local_20 & 1) == 0; local_20 = local_20 >> 1) {
    iVar11 = iVar11 + -1;
  }
  local_20 = local_20 >> 1;
  local_4 = 0;
  iVar11 = iVar11 + -1;
LAB_1000ddd7:
  do {
    iVar12 = iVar11;
    pbVar15 = pbVar14;
    puVar6 = puStack_14;
    if (iVar11 < 0xc) {
      if (pbVar14 < pbVar7) {
        pbVar15 = pbVar14 + 1;
        iVar12 = iVar11 + 8;
        local_20 = local_20 | (uint)*(byte *)((uint)*pbVar14 + iVar4) << ((byte)iVar11 & 0x1f);
        if (iVar12 < 0xc) {
          if (pbVar15 < pbVar7) {
            bVar10 = (byte)iVar12;
            iVar12 = iVar11 + 0x10;
            local_20 = local_20 | (uint)*(byte *)((uint)*pbVar15 + iVar4) << (bVar10 & 0x1f);
            pbVar15 = pbVar14 + 2;
          }
          else {
            iVar12 = 0xc;
          }
        }
        goto LAB_1000de33;
      }
      if (iVar11 != 0) {
        iVar12 = 0xc;
        goto LAB_1000de33;
      }
LAB_1000e1b2:
      puStack_14 = puVar6;
      FUN_1000dc60("Fax3Decode1D");
      if (iStack_18 != 0) {
        *puStack_14 = (ushort)iStack_18;
        iStack_18 = 0;
        puStack_14 = puStack_14 + 1;
      }
      if (iVar3 != iVar13) {
        FUN_1000dc20("Fax3Decode1D");
        puVar6 = puStack_14;
        while ((iVar3 < iVar13 && (puVar5 < puVar6))) {
          puVar6 = puVar6 + -1;
          iVar13 = iVar13 - (uint)*puVar6;
        }
        puStack_14 = puVar6;
        if (iVar3 <= iVar13) {
          if (iVar13 <= iVar3) goto LAB_1000e29d;
          local_10 = local_10 + (ushort)iStack_18;
          goto LAB_1000e283;
        }
        if (iVar13 < 0) {
          iVar13 = 0;
        }
        if (((int)puVar6 - (int)puVar5 & 2U) != 0) {
          puStack_14 = puVar6 + 1;
          *puVar6 = (ushort)iStack_18;
          iStack_18._0_2_ = 0;
        }
        *puStack_14 = ((ushort)iStack_18 - (short)iVar13) + local_10;
        goto LAB_1000e298;
      }
      goto LAB_1000e29d;
    }
LAB_1000de33:
    pbVar14 = pbVar15;
    uVar8 = local_20 & 0xfff;
    iVar1 = uVar8 * 4;
    local_20 = local_20 >> ((&DAT_10021109)[uVar8 * 4] & 0x1f);
    iVar11 = iVar12 - (uint)(byte)(&DAT_10021109)[uVar8 * 4];
    switch((&DAT_10021108)[iVar1]) {
    case 7:
      *puStack_14 = *(short *)(&DAT_1002110a + iVar1) + (ushort)iStack_18;
      iStack_18 = 0;
      puVar6 = puStack_14 + 1;
      iVar13 = iVar13 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      pbVar15 = pbVar14;
      if (iVar13 < iVar3) {
        do {
          iVar12 = iVar11;
          pbVar14 = pbVar15;
          if (iVar11 < 0xd) {
            if (pbVar15 < pbVar7) {
              pbVar14 = pbVar15 + 1;
              iVar12 = iVar11 + 8;
              local_20 = local_20 | (uint)*(byte *)((uint)*pbVar15 + iVar4) << ((byte)iVar11 & 0x1f)
              ;
              if (iVar12 < 0xd) {
                if (pbVar14 < pbVar7) {
                  bVar9 = (byte)iVar12;
                  bVar10 = *pbVar14;
                  pbVar14 = pbVar15 + 2;
                  iVar12 = iVar11 + 0x10;
                  local_20 = local_20 | (uint)*(byte *)((uint)bVar10 + iVar4) << (bVar9 & 0x1f);
                }
                else {
                  iVar12 = 0xd;
                }
              }
            }
            else {
              if (iVar11 == 0) goto LAB_1000e1b2;
              iVar12 = 0xd;
            }
          }
          uVar8 = local_20 & 0x1fff;
          iVar1 = uVar8 * 4;
          local_20 = local_20 >> ((&DAT_10025109)[uVar8 * 4] & 0x1f);
          iVar11 = iVar12 - (uint)(byte)(&DAT_10025109)[uVar8 * 4];
          switch((&DAT_10025108)[iVar1]) {
          case 8:
            goto switchD_1000df3a_caseD_8;
          default:
            FUN_1000dbc0("Fax3Decode1D");
            goto LAB_1000dfbb;
          case 10:
          case 0xb:
            iVar13 = iVar13 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
            iStack_18 = iStack_18 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
            pbVar15 = pbVar14;
            break;
          case 0xc:
            goto switchD_1000de64_caseD_c;
          }
        } while( true );
      }
      goto LAB_1000dfbb;
    default:
      FUN_1000dbc0("Fax3Decode1D");
      goto LAB_1000dfbb;
    case 9:
    case 0xb:
      iVar13 = iVar13 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      iStack_18 = iStack_18 + (uint)*(ushort *)(&DAT_1002110a + iVar1);
      break;
    case 0xc:
switchD_1000de64_caseD_c:
      puStack_14 = puVar6;
      local_4 = 1;
      puVar6 = puStack_14;
      goto LAB_1000dfbb;
    }
  } while( true );
LAB_1000e111:
  if (iVar3 == 0) goto LAB_1000e29d;
  FUN_1000dc20("Fax3Decode1D");
  if (iVar3 < 0) goto LAB_1000e13c;
  goto LAB_1000e15c;
switchD_1000df3a_caseD_8:
  *puVar6 = *(short *)(&DAT_1002510a + iVar1) + (ushort)iStack_18;
  iStack_18 = 0;
  puStack_14 = puStack_14 + 2;
  iVar13 = iVar13 + (uint)*(ushort *)(&DAT_1002510a + iVar1);
  puVar6 = puStack_14;
  if (iVar3 <= iVar13) goto LAB_1000dfbb;
  goto LAB_1000ddd7;
LAB_1000dfbb:
  puStack_14 = puVar6;
  if (iStack_18 != 0) {
    *puStack_14 = (ushort)iStack_18;
    iStack_18 = 0;
    puStack_14 = puStack_14 + 1;
  }
  if (iVar3 != iVar13) {
    FUN_1000dc20("Fax3Decode1D");
    puVar6 = puStack_14;
    while ((iVar3 < iVar13 && (puVar5 < puVar6))) {
      puVar6 = puVar6 + -1;
      iVar13 = iVar13 - (uint)*puVar6;
    }
    puStack_14 = puVar6;
    if (iVar13 < iVar3) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
      if (((int)puVar6 - (int)puVar5 & 2U) != 0) {
        puStack_14 = puVar6 + 1;
        *puVar6 = (ushort)iStack_18;
        iStack_18._0_2_ = 0;
      }
      *puStack_14 = ((ushort)iStack_18 - (short)iVar13) + local_10;
    }
    else {
      if (iVar13 <= iVar3) goto LAB_1000e093;
      puStack_14 = puVar6 + 1;
      *puVar6 = local_10 + (ushort)iStack_18;
      *puStack_14 = 0;
    }
    puStack_14 = puStack_14 + 1;
  }
LAB_1000e093:
  (**(code **)(iVar2 + 0x40))(param_2,puVar5,puStack_14,iVar3);
  param_2 = param_2 + *(int *)(iVar2 + 4);
  param_3 = param_3 - *(int *)(iVar2 + 4);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  goto joined_r0x1000dce6;
  while( true ) {
    puStack_14 = puStack_14 + -1;
    iVar13 = iVar13 - (uint)*puStack_14;
    if (iVar13 <= iVar3) break;
LAB_1000e13c:
    if (puStack_14 <= puVar5) break;
  }
LAB_1000e15c:
  if (iVar13 < iVar3) {
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    if (((int)puStack_14 - (int)puVar5 & 2U) != 0) {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    *puStack_14 = local_10 - (short)iVar13;
  }
  else {
    if (iVar13 <= iVar3) goto LAB_1000e29d;
LAB_1000e283:
    *puStack_14 = local_10;
    puStack_14[1] = 0;
    puStack_14 = puStack_14 + 1;
  }
LAB_1000e298:
  puStack_14 = puStack_14 + 1;
LAB_1000e29d:
  (**(code **)(iVar2 + 0x40))(param_2,puVar5,puStack_14,iVar3);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(uint *)(iVar2 + 0x34) = local_20;
  *(int *)(iVar2 + 0x3c) = local_4;
  iVar2 = *(int *)(param_1 + 0x198);
  *(byte **)(param_1 + 0x198) = pbVar15;
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar2 - (int)pbVar15);
  return 0xffffffff;
}


