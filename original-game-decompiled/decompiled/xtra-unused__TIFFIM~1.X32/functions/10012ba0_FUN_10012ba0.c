
/* ==== FUN_10012ba0 @ 10012ba0 ==== 
 * signature: undefined4 __cdecl FUN_10012ba0(undefined4 * param_1, undefined1 * param_2, int param_3)
 * body: 10012ba0-10012f02
 */

undefined4 __cdecl FUN_10012ba0(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint local_1c;
  uint local_18;
  byte *local_14;
  undefined1 *local_10;
  int *local_c;
  int local_8;
  int *local_4;
  
  iVar1 = param_1[0x61];
  iVar8 = *(int *)(iVar1 + 0x44);
  local_10 = param_2;
  if (iVar8 != 0) {
    piVar6 = *(int **)(iVar1 + 0x50);
    iVar9 = (uint)*(ushort *)(piVar6 + 1) - iVar8;
    if (param_3 < iVar9) {
      uVar10 = iVar9 - param_3;
      *(int *)(iVar1 + 0x44) = iVar8 + param_3;
      if (uVar10 < 2) {
        uVar10 = 1;
      }
      do {
        piVar6 = (int *)*piVar6;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar4 = param_2 + param_3;
      do {
        puVar4 = puVar4 + -1;
        param_3 = param_3 + -1;
        *puVar4 = *(undefined1 *)((int)piVar6 + 6);
        piVar6 = (int *)*piVar6;
      } while (param_3 != 0);
      return 1;
    }
    local_10 = param_2 + iVar9;
    param_3 = param_3 - iVar9;
    puVar4 = local_10;
    do {
      puVar4 = puVar4 + -1;
      iVar9 = iVar9 + -1;
      *puVar4 = *(undefined1 *)((int)piVar6 + 6);
      piVar6 = (int *)*piVar6;
    } while (iVar9 != 0);
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  local_1c = (uint)*(ushort *)(iVar1 + 0x30);
  iVar8 = *(int *)(iVar1 + 0x3c);
  local_14 = (byte *)param_1[0x66];
  local_18 = *(uint *)(iVar1 + 0x38);
  local_8 = *(int *)(iVar1 + 0x40);
  piVar6 = *(int **)(iVar1 + 0x58);
  local_4 = *(int **)(iVar1 + 0x5c);
  piVar7 = *(int **)(iVar1 + 0x54);
joined_r0x10012c5b:
  do {
    local_c = piVar7;
    if (param_3 < 1) goto LAB_10012e93;
    if (*(int *)(iVar1 + 0x48) < (int)local_1c) {
      FUN_100062e0(*param_1,s_LZWDecode__Strip__d_not_terminat_10030a14);
      uVar10 = 0x101;
    }
    else {
      iVar9 = iVar8 + 8;
      local_18 = local_18 | (uint)*local_14 << ((byte)iVar8 & 0x1f);
      pbVar3 = local_14 + 1;
      if (iVar9 < (int)local_1c) {
        bVar2 = (byte)iVar9;
        iVar9 = iVar8 + 0x10;
        local_18 = local_18 | (uint)local_14[1] << (bVar2 & 0x1f);
        pbVar3 = local_14 + 2;
      }
      local_14 = pbVar3;
      uVar10 = (uint)((ushort)local_8 & (ushort)local_18);
      iVar8 = iVar9 - local_1c;
      local_18 = (int)local_18 >> ((byte)local_1c & 0x1f);
      *(uint *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) - local_1c;
    }
    if (uVar10 == 0x101) goto LAB_10012e93;
    if (uVar10 == 0x100) {
      local_1c = 9;
      piVar6 = (int *)(*(int *)(iVar1 + 0x60) + 0x810);
      local_4 = (int *)(*(int *)(iVar1 + 0x60) + 0xff8);
      local_8 = 0x1ff;
      if (*(int *)(iVar1 + 0x48) < 9) {
        FUN_100062e0(*param_1,s_LZWDecode__Strip__d_not_terminat_10030a14);
        uVar10 = 0x101;
      }
      else {
        iVar9 = iVar8 + 8;
        local_18 = local_18 | (uint)*local_14 << ((byte)iVar8 & 0x1f);
        pbVar3 = local_14 + 1;
        if (iVar9 < 9) {
          bVar2 = (byte)iVar9;
          iVar9 = iVar8 + 0x10;
          local_18 = local_18 | (uint)local_14[1] << (bVar2 & 0x1f);
          pbVar3 = local_14 + 2;
        }
        local_14 = pbVar3;
        iVar8 = iVar9 + -9;
        uVar10 = local_18 & 0x1ff;
        local_18 = (int)local_18 >> 9;
        *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + -9;
      }
      if (uVar10 == 0x101) goto LAB_10012e93;
      param_3 = param_3 + -1;
      *local_10 = (char)uVar10;
      piVar7 = (int *)(uVar10 * 8 + *(int *)(iVar1 + 0x60));
      local_10 = local_10 + 1;
      goto joined_r0x10012c5b;
    }
    local_c = (int *)(uVar10 * 8 + *(int *)(iVar1 + 0x60));
    *piVar6 = (int)piVar7;
    *(undefined1 *)((int)piVar6 + 7) = *(undefined1 *)((int)piVar7 + 7);
    *(short *)(piVar6 + 1) = *(short *)(*piVar6 + 4) + 1;
    if (local_c < piVar6) {
      uVar5 = *(undefined1 *)((int)local_c + 7);
    }
    else {
      uVar5 = *(undefined1 *)((int)piVar6 + 7);
    }
    *(undefined1 *)((int)piVar6 + 6) = uVar5;
    piVar6 = piVar6 + 2;
    if (local_4 < piVar6) {
      local_1c = local_1c + 1;
      if (0xc < (int)local_1c) {
        local_1c = 0xc;
      }
      local_8 = (1 << ((byte)local_1c & 0x1f)) + -1;
      local_4 = (int *)(local_8 * 8 + *(int *)(iVar1 + 0x60));
    }
    piVar7 = local_c;
    if (0xff < uVar10) {
      uVar10 = (uint)*(ushort *)(local_c + 1);
      if ((int)uVar10 <= param_3) {
        param_3 = param_3 - uVar10;
        local_10 = local_10 + uVar10;
        puVar4 = local_10;
        do {
          puVar4 = puVar4 + -1;
          *puVar4 = *(undefined1 *)((int)local_c + 6);
          local_c = (int *)*local_c;
        } while (local_c != (int *)0x0);
        goto joined_r0x10012c5b;
      }
      *(int **)(iVar1 + 0x50) = local_c;
      do {
        piVar7 = (int *)*piVar7;
      } while (param_3 < (int)(uint)*(ushort *)(piVar7 + 1));
      *(int *)(iVar1 + 0x44) = param_3;
      local_10 = local_10 + param_3;
      iVar9 = param_3;
      do {
        local_10 = local_10 + -1;
        iVar9 = iVar9 + -1;
        *local_10 = *(undefined1 *)((int)piVar7 + 6);
        piVar7 = (int *)*piVar7;
        param_3 = 0;
      } while (iVar9 != 0);
LAB_10012e93:
      param_1[0x66] = local_14;
      *(undefined2 *)(iVar1 + 0x30) = (undefined2)local_1c;
      *(uint *)(iVar1 + 0x38) = local_18;
      *(int *)(iVar1 + 0x3c) = iVar8;
      *(int *)(iVar1 + 0x40) = local_8;
      *(int **)(iVar1 + 0x54) = local_c;
      *(int **)(iVar1 + 0x58) = piVar6;
      *(int **)(iVar1 + 0x5c) = local_4;
      if (param_3 < 1) {
        return 1;
      }
      FUN_100062b0(*param_1,s_LZWDecodeCompat__Not_enough_data_10030a48);
      return 0;
    }
    param_3 = param_3 + -1;
    *local_10 = (char)uVar10;
    local_10 = local_10 + 1;
  } while( true );
}


