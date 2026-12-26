
/* ==== FUN_100127d0 @ 100127d0 ==== 
 * signature: undefined4 __cdecl FUN_100127d0(undefined4 * param_1, undefined1 * param_2, int param_3)
 * body: 100127d0-10012b9b
 */

undefined4 __cdecl FUN_100127d0(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *local_24;
  uint local_20;
  int local_1c;
  byte *local_18;
  int *local_14;
  int local_10;
  undefined1 local_c;
  int *local_8;
  
  local_24 = param_2;
  iVar3 = param_1[0x61];
  local_1c = param_3;
  iVar13 = *(int *)(iVar3 + 0x44);
  if (iVar13 != 0) {
    piVar10 = *(int **)(iVar3 + 0x50);
    iVar12 = (uint)*(ushort *)(piVar10 + 1) - iVar13;
    if (param_3 < iVar12) {
      *(int *)(iVar3 + 0x44) = iVar13 + param_3;
      do {
        piVar10 = (int *)*piVar10;
        iVar12 = iVar12 + -1;
        if (iVar12 <= param_3) break;
      } while (piVar10 != (int *)0x0);
      if (piVar10 != (int *)0x0) {
        puVar6 = param_2 + param_3;
        do {
          puVar6 = puVar6 + -1;
          local_1c = local_1c + -1;
          *puVar6 = *(undefined1 *)((int)piVar10 + 6);
          piVar10 = (int *)*piVar10;
          if (local_1c == 0) {
            return 1;
          }
        } while (piVar10 != (int *)0x0);
      }
      return 1;
    }
    local_24 = param_2 + iVar12;
    local_1c = param_3 - iVar12;
    puVar6 = local_24;
    do {
      puVar6 = puVar6 + -1;
      puVar1 = (undefined1 *)((int)piVar10 + 6);
      piVar10 = (int *)*piVar10;
      iVar12 = iVar12 + -1;
      *puVar6 = *puVar1;
      if (iVar12 == 0) break;
    } while (piVar10 != (int *)0x0);
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
  local_20 = (uint)*(ushort *)(iVar3 + 0x30);
  uVar7 = *(uint *)(iVar3 + 0x38);
  local_18 = (byte *)param_1[0x66];
  iVar13 = *(int *)(iVar3 + 0x3c);
  piVar10 = *(int **)(iVar3 + 0x58);
  local_10 = *(int *)(iVar3 + 0x40);
  local_8 = *(int **)(iVar3 + 0x5c);
  piVar9 = *(int **)(iVar3 + 0x54);
  while (local_14 = piVar9, 0 < local_1c) {
    if (*(int *)(iVar3 + 0x48) < (int)local_20) {
      FUN_100062e0(*param_1,s_LZWDecode__Strip__d_not_terminat_10030a14);
      uVar5 = 0x101;
    }
    else {
      iVar12 = iVar13 + 8;
      uVar7 = (uint)*local_18 | uVar7 << 8;
      pbVar4 = local_18 + 1;
      if (iVar12 < (int)local_20) {
        iVar12 = iVar13 + 0x10;
        uVar7 = (uint)local_18[1] | uVar7 << 8;
        pbVar4 = local_18 + 2;
      }
      local_18 = pbVar4;
      iVar13 = iVar12 - local_20;
      uVar5 = (ushort)((int)uVar7 >> ((char)iVar12 - (byte)local_20 & 0x1f)) & (ushort)local_10;
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) - local_20;
    }
    if (uVar5 == 0x101) break;
    if (uVar5 == 0x100) {
      local_20 = 9;
      piVar10 = (int *)(*(int *)(iVar3 + 0x60) + 0x810);
      local_8 = (int *)(*(int *)(iVar3 + 0x60) + 0xff0);
      local_10 = 0x1ff;
      if (*(int *)(iVar3 + 0x48) < 9) {
        FUN_100062e0(*param_1,s_LZWDecode__Strip__d_not_terminat_10030a14);
        uVar5 = 0x101;
      }
      else {
        iVar12 = iVar13 + 8;
        uVar7 = (uint)*local_18 | uVar7 << 8;
        pbVar4 = local_18 + 1;
        if (iVar12 < 9) {
          iVar12 = iVar13 + 0x10;
          uVar7 = (uint)local_18[1] | uVar7 << 8;
          pbVar4 = local_18 + 2;
        }
        local_18 = pbVar4;
        iVar13 = iVar12 + -9;
        uVar5 = (ushort)((int)uVar7 >> ((char)iVar12 - 9U & 0x1f)) & 0x1ff;
        *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + -9;
      }
      if (uVar5 == 0x101) break;
      local_1c = local_1c + -1;
      *local_24 = (char)uVar5;
      piVar9 = (int *)((uint)uVar5 * 8 + *(int *)(iVar3 + 0x60));
      local_24 = local_24 + 1;
    }
    else {
      local_14 = (int *)((uint)uVar5 * 8 + *(int *)(iVar3 + 0x60));
      *piVar10 = (int)piVar9;
      *(undefined1 *)((int)piVar10 + 7) = *(undefined1 *)((int)piVar9 + 7);
      *(short *)(piVar10 + 1) = *(short *)(*piVar10 + 4) + 1;
      if (local_14 < piVar10) {
        uVar2 = *(undefined1 *)((int)local_14 + 7);
      }
      else {
        uVar2 = *(undefined1 *)((int)piVar10 + 7);
      }
      *(undefined1 *)((int)piVar10 + 6) = uVar2;
      piVar10 = piVar10 + 2;
      if (local_8 < piVar10) {
        local_20 = local_20 + 1;
        if (0xc < (int)local_20) {
          local_20 = 0xc;
        }
        local_10 = (1 << ((byte)local_20 & 0x1f)) + -1;
        local_8 = (int *)(*(int *)(iVar3 + 0x60) + -8 + local_10 * 8);
      }
      piVar9 = local_14;
      if (uVar5 < 0x100) {
        local_c = (undefined1)uVar5;
        local_1c = local_1c + -1;
        *local_24 = local_c;
        local_24 = local_24 + 1;
      }
      else {
        uVar11 = (uint)*(ushort *)(local_14 + 1);
        if (local_1c < (int)uVar11) {
          *(int **)(iVar3 + 0x50) = local_14;
          goto LAB_10012ae5;
        }
        piVar8 = local_14;
        puVar6 = local_24 + uVar11;
        do {
          puVar6 = puVar6 + -1;
          puVar1 = (undefined1 *)((int)piVar8 + 6);
          piVar8 = (int *)*piVar8;
          *puVar6 = *puVar1;
          if (piVar8 == (int *)0x0) goto LAB_10012ab1;
        } while (local_24 < puVar6);
        if (piVar8 != (int *)0x0) goto LAB_10012b1c;
LAB_10012ab1:
        local_1c = local_1c - uVar11;
        local_24 = local_24 + uVar11;
      }
    }
  }
  goto LAB_10012b29;
  while (local_1c < (int)(uint)*(ushort *)(piVar9 + 1)) {
LAB_10012ae5:
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) goto LAB_10012b29;
  }
  if (piVar9 != (int *)0x0) {
    *(int *)(iVar3 + 0x44) = local_1c;
    local_24 = local_24 + local_1c;
    do {
      local_24 = local_24 + -1;
      local_1c = local_1c + -1;
      *local_24 = *(undefined1 *)((int)piVar9 + 6);
      piVar9 = (int *)*piVar9;
      if (local_1c == 0) break;
    } while (piVar9 != (int *)0x0);
    if (piVar9 != (int *)0x0) {
LAB_10012b1c:
      FUN_100127b0(param_1);
    }
  }
LAB_10012b29:
  param_1[0x66] = local_18;
  *(undefined2 *)(iVar3 + 0x30) = (undefined2)local_20;
  *(uint *)(iVar3 + 0x38) = uVar7;
  *(int *)(iVar3 + 0x3c) = iVar13;
  *(int *)(iVar3 + 0x40) = local_10;
  *(int **)(iVar3 + 0x54) = local_14;
  *(int **)(iVar3 + 0x58) = piVar10;
  *(int **)(iVar3 + 0x5c) = local_8;
  if (0 < local_1c) {
    FUN_100062b0(*param_1,s_LZWDecode__Not_enough_data_at_sc_100309d8);
    return 0;
  }
  return 1;
}


