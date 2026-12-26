
/* ==== FUN_10012fb0 @ 10012fb0 ==== 
 * signature: undefined4 __cdecl FUN_10012fb0(int param_1, byte * param_2, int param_3)
 * body: 10012fb0-100133a4
 */

undefined4 __cdecl FUN_10012fb0(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_30;
  int local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x184);
  if (iVar2 == 0) {
    return 0;
  }
  local_28 = *(int *)(iVar2 + 0x4c);
  local_1c = *(uint *)(iVar2 + 0x50);
  uVar9 = *(uint *)(iVar2 + 0x38);
  iVar12 = *(int *)(iVar2 + 0x3c);
  local_8 = *(int *)(iVar2 + 0x44);
  local_18 = (uint)*(ushort *)(iVar2 + 0x32);
  local_20 = (uint)*(ushort *)(iVar2 + 0x34);
  uVar4 = (uint)*(ushort *)(iVar2 + 0x30);
  puVar8 = *(undefined1 **)(param_1 + 0x198);
  local_c = (uint)*(ushort *)(iVar2 + 0x40);
  puVar3 = *(undefined1 **)(iVar2 + 0x54);
  local_30 = uVar4;
  if (*(ushort *)(iVar2 + 0x40) == 0xffff) {
    if (param_3 < 1) goto LAB_10013347;
    local_30._0_1_ = (byte)*(ushort *)(iVar2 + 0x30);
    iVar11 = iVar12 + uVar4;
    uVar9 = uVar9 << ((byte)local_30 & 0x1f) | 0x100;
    puVar7 = puVar8 + 1;
    iVar12 = iVar11 + -8;
    *puVar8 = (char)((int)uVar9 >> ((char)iVar11 - 8U & 0x1f));
    if (7 < iVar12) {
      puVar7 = puVar8 + 2;
      iVar12 = iVar11 + -0x10;
      puVar8[1] = (char)((int)uVar9 >> ((char)iVar11 - 0x10U & 0x1f));
    }
    local_1c = local_1c + uVar4;
    param_3 = param_3 + -1;
    local_28 = local_28 + 1;
    local_c = (uint)*param_2;
    puVar8 = puVar7;
    param_2 = param_2 + 1;
  }
  if (0 < param_3) {
    do {
      uVar4 = local_30;
      bVar1 = *param_2;
      param_3 = param_3 + -1;
      iVar11 = local_28 + 1;
      iVar5 = (uint)bVar1 * 0x1000 + local_c;
      uVar6 = (uint)bVar1 << 5 ^ local_c;
      if (9000 < uVar6) {
        uVar6 = uVar6 - 0x2329;
      }
      piVar10 = (int *)(*(int *)(iVar2 + 0x58) + uVar6 * 8);
      if (iVar5 == *piVar10) {
        local_c = (uint)*(ushort *)(piVar10 + 1);
      }
      else {
        if (-1 < *piVar10) {
          local_14 = 0x2329 - uVar6;
          if (uVar6 == 0) {
            local_14 = 1;
          }
          do {
            uVar6 = uVar6 - local_14;
            if ((int)uVar6 < 0) {
              uVar6 = uVar6 + 0x2329;
            }
            piVar10 = (int *)(*(int *)(iVar2 + 0x58) + uVar6 * 8);
            if (iVar5 == *piVar10) {
              local_c = (uint)*(ushort *)(piVar10 + 1);
              goto LAB_1001333c;
            }
          } while (-1 < *piVar10);
        }
        puVar7 = puVar8;
        if (puVar3 < puVar8) {
          *(int *)(param_1 + 0x19c) = (int)puVar8 - *(int *)(param_1 + 400);
          FUN_10009710(param_1);
          puVar7 = *(undefined1 **)(param_1 + 400);
        }
        iVar13 = iVar12 + local_30;
        uVar9 = uVar9 << ((byte)local_30 & 0x1f) | local_c;
        puVar8 = puVar7 + 1;
        iVar12 = iVar13 + -8;
        *puVar7 = (char)((int)uVar9 >> ((char)iVar13 - 8U & 0x1f));
        if (7 < iVar12) {
          puVar8 = puVar7 + 2;
          iVar12 = iVar13 + -0x10;
          puVar7[1] = (char)((int)uVar9 >> ((char)iVar13 - 0x10U & 0x1f));
        }
        local_1c = local_1c + local_30;
        local_c = (uint)bVar1;
        *(undefined2 *)(piVar10 + 1) = (undefined2)local_20;
        local_20 = local_20 + 1;
        *piVar10 = iVar5;
        if (local_20 == 0xffe) {
          FUN_100134b0(iVar2);
          local_28 = 0;
          iVar11 = iVar12 + local_30;
          uVar9 = uVar9 << ((byte)local_30 & 0x1f) | 0x100;
          puVar7 = puVar8 + 1;
          *(undefined4 *)(iVar2 + 0x48) = 0;
          iVar12 = iVar11 + -8;
          *puVar8 = (char)((int)uVar9 >> ((char)iVar11 - 8U & 0x1f));
          local_20 = 0x102;
          if (7 < iVar12) {
            puVar7 = puVar8 + 2;
            iVar12 = iVar11 + -0x10;
            puVar8[1] = (char)((int)uVar9 >> ((char)iVar11 - 0x10U & 0x1f));
          }
          local_18 = 0x1ff;
          local_30 = 9;
          local_1c = uVar4;
          puVar8 = puVar7;
          iVar11 = local_28;
        }
        else if ((int)local_18 < (int)local_20) {
          local_30 = local_30 + 1;
          local_18 = (1 << ((byte)local_30 & 0x1f)) - 1;
        }
        else if (local_8 <= iVar11) {
          local_8 = local_28 + 0x2711;
          if (iVar11 < 0x800000) {
            iVar5 = (iVar11 * 0x100) / (int)local_1c;
          }
          else if ((int)local_1c >> 8 == 0) {
            iVar5 = 0x7fffffff;
          }
          else {
            iVar5 = iVar11 / ((int)local_1c >> 8);
          }
          if (*(int *)(iVar2 + 0x48) < iVar5) {
            *(int *)(iVar2 + 0x48) = iVar5;
          }
          else {
            FUN_100134b0(iVar2);
            local_28 = 0;
            iVar11 = iVar12 + local_30;
            uVar9 = uVar9 << ((byte)local_30 & 0x1f) | 0x100;
            puVar7 = puVar8 + 1;
            *(undefined4 *)(iVar2 + 0x48) = 0;
            iVar12 = iVar11 + -8;
            *puVar8 = (char)((int)uVar9 >> ((char)iVar11 - 8U & 0x1f));
            local_20 = 0x102;
            if (7 < iVar12) {
              puVar7 = puVar8 + 2;
              iVar12 = iVar11 + -0x10;
              puVar8[1] = (char)((int)uVar9 >> ((char)iVar11 - 0x10U & 0x1f));
            }
            local_18 = 0x1ff;
            local_30 = 9;
            local_1c = uVar4;
            puVar8 = puVar7;
            iVar11 = local_28;
          }
        }
      }
LAB_1001333c:
      local_28 = iVar11;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
LAB_10013347:
  *(int *)(iVar2 + 0x4c) = local_28;
  *(uint *)(iVar2 + 0x50) = local_1c;
  *(int *)(iVar2 + 0x44) = local_8;
  *(uint *)(iVar2 + 0x40) = local_c;
  *(uint *)(iVar2 + 0x38) = uVar9;
  *(int *)(iVar2 + 0x3c) = iVar12;
  *(undefined2 *)(iVar2 + 0x34) = (undefined2)local_20;
  *(undefined2 *)(iVar2 + 0x32) = (undefined2)local_18;
  *(undefined2 *)(iVar2 + 0x30) = (undefined2)local_30;
  *(undefined1 **)(param_1 + 0x198) = puVar8;
  return 1;
}


