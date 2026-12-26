
/* ==== FUN_1610_443c @ 1610:443c ==== 
 * signature: uint __stdcall16far FUN_1610_443c(undefined4 * param_1, int param_2, undefined4 * param_3, ulong * param_4)
 * body: 1610:443c-1610:4496;1610:4498-1610:455a;1610:455c-1610:458a;1610:458c-1610:45b0;1610:45b2-1610:466a;1610:466c-1610:4698
 */

uint __stdcall16far
FUN_1610_443c(undefined4 *param_1,int param_2,undefined4 *param_3,ulong *param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar4;
  uint uVar5;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  int unaff_SS;
  ulong *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  byte local_126 [262];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  ulong local_c;
  uint local_8;
  uint local_6;
  int iVar14;
  ulong uVar3;
  
  local_126[1] = 0;
  local_126[0] = 0;
  if (((*(byte *)((int)(ulong *)param_4 + 1) & 0x80) != 0) &&
     ((*(byte *)((int)(ulong *)param_4 + 3) & 0x80) != 0)) {
    *(undefined2 *)param_4 = 0;
    *(undefined2 *)((int)(ulong *)param_4 + 2) = 0;
  }
  uVar1 = FUN_1010_0052(*param_4);
  uVar3 = (ulong)uVar1;
  if (((in_DX == 0 && uVar1 == 0) || (*(char *)(uVar1 + 0xe) == '\x0e')) ||
     (*(char *)(uVar1 + 0xe) == '\0')) {
    puVar7 = (undefined4 *)param_3;
    uVar10 = (undefined2)((ulong)param_3 >> 0x10);
    if (in_DX == 0 && uVar1 == 0) {
      puVar8 = &local_10;
      uVar12 = (undefined1)unaff_SS;
      uVar13 = (undefined1)((uint)unaff_SS >> 8);
      uVar2 = FUN_1600_de58(DAT_1628_2592);
      puVar11 = FUN_15c8_04d6(uVar2,puVar8,CONCAT11(uVar13,uVar12));
      uVar3 = *puVar11;
      iVar6 = *(int *)((int)(ulong *)puVar11 + 2);
      local_c = uVar3;
      if (iVar6 == 0) goto LAB_1610_448f;
    }
    else {
      local_c = *param_4;
      FUN_15c0_f3d4(0x106,ZEXT24(local_126) << 0x10,CONCAT22(1,unaff_SS),
                    (long *)CONCAT13((char)((uint)in_DX >> 8),CONCAT12((char)in_DX,uVar1)));
      iVar6 = extraout_DX;
      if (*(char *)(puVar7 + 7) == '\0') {
        FUN_13d8_021c(local_c);
        iVar6 = extraout_DX_00;
      }
    }
    if (*(char *)(puVar7 + 7) == '\0') {
      puVar8 = (undefined4 *)0x0;
      iVar14 = 0;
      if (puVar7[1] != 0) {
        local_20 = puVar7[1];
        local_1c = *param_3;
        local_18 = 0;
        puVar8 = &local_20;
        iVar14 = unaff_SS;
      }
      FUN_13e0_0808(0,(long *)(long *)puVar7[5],(int)((ulong)puVar7[5] >> 0x10),puVar8,
                    CONCAT22(0x11,iVar14),local_c,0xe);
      iVar6 = extraout_DX_01;
      if ((iVar14 != 0 || puVar8 != (undefined4 *)0x0) && (puVar8[3] == 0)) {
        FUN_13d8_021c(local_c);
        iVar6 = extraout_DX_02;
      }
    }
    uVar1 = FUN_1010_0052(local_c);
    uVar3 = (ulong)uVar1;
    if (iVar6 != 0 || uVar1 != 0) {
      local_6 = uVar1;
      if (local_126[0] == 0xff) {
        pbVar9 = local_126;
        uVar5 = 0xffff;
        do {
          pbVar9 = pbVar9 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar9 != 0);
        local_8 = ~uVar5 - 1;
      }
      else {
        local_8 = (uint)local_126[0];
      }
      if (0 < (int)local_8) {
        if (local_126[0] == 0xff) {
          pbVar9 = local_126;
          uVar5 = 0xffff;
          do {
            pbVar9 = pbVar9 + 1;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
          } while (*pbVar9 != 0);
          local_8 = ~uVar5 - 1;
        }
        else {
          local_8 = (uint)local_126[0];
        }
        FUN_15c0_f450(local_8 + 2,CONCAT22(local_126,(int)(local_8 + 2) >> 0xf),CONCAT22(1,unaff_SS)
                      ,(int *)CONCAT13((char)((uint)iVar6 >> 8),CONCAT12((char)iVar6,uVar1)));
      }
      *param_4 = local_c;
      if (0 < *(int *)(puVar7 + 4)) {
        *(undefined1 *)(uVar1 + 0x32) = *(undefined1 *)(puVar7 + 4);
      }
      *(undefined2 *)(uVar1 + 0x34) = *(undefined2 *)(puVar7 + 3);
      *(undefined1 *)(uVar1 + 0x31) = *(undefined1 *)((int)puVar7 + 0x12);
      if (*(int *)((int)puVar7 + 6) == 0 && *(int *)(puVar7 + 1) == 0) {
        *(undefined1 *)(uVar1 + 0x33) = 2;
        uVar4 = 0;
      }
      else {
        if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
          uVar4 = 0;
          *(undefined4 *)(uVar1 + 0x24) = 0;
        }
        else {
          uVar4 = *param_1;
          *(undefined4 *)(uVar1 + 0x24) = uVar4;
        }
        *(undefined1 *)(uVar1 + 0x33) = 0;
      }
      if (*(int *)(puVar7 + 6) == 0) {
        *(byte *)(uVar1 + 0x33) = *(byte *)(uVar1 + 0x33) | 1;
      }
      return (uint)CONCAT31((int3)((ulong)uVar4 >> 8),1);
    }
  }
LAB_1610_448f:
  return (uint)uVar3 & 0xff00;
}


