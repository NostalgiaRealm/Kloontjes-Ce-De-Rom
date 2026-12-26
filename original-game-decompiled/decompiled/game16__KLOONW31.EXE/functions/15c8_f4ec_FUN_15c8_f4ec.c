
/* ==== FUN_15c8_f4ec @ 15c8:f4ec ==== 
 * signature: uint __stdcall16far FUN_15c8_f4ec(char param_1, undefined4 param_2, long param_3)
 * body: 15c8:f4ec-15c8:f5c8;15c8:f5ca-15c8:f5fc;15c8:f5fe-15c8:f7be
 */

uint __stdcall16far FUN_15c8_f4ec(char param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  int iVar12;
  int unaff_SS;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 local_32 [3];
  byte local_26;
  undefined2 local_24;
  long local_22;
  ulong local_1e;
  undefined2 *local_1a;
  ulong local_16;
  int local_12;
  uint local_10;
  undefined4 *local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_10 = 0;
  iVar8 = (int)param_3;
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 == '\0') {
    FUN_1398_0086(&local_1e,unaff_SS,(int *)&local_1a,unaff_SS,*(long *)(iVar8 + 0xe));
    puVar13 = (undefined4 *)FUN_1010_03d6(&local_12,unaff_SS,local_1a);
    in_DX = (int)((ulong)puVar13 >> 0x10);
    local_e = (undefined4 *)puVar13;
    local_c = in_DX;
  }
  iVar12 = (int)((ulong)param_2 >> 0x10);
  iVar9 = (int)param_2;
  *(undefined4 *)((int)*(undefined4 *)(iVar9 + 0x16) + 8) =
       *(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x16) + 8);
  local_6 = 3;
  if (3 < *(long *)((int)*(undefined4 *)(iVar8 + 0x16) + 8)) {
    do {
      puVar2 = (undefined4 *)FUN_15d0_00b6(local_6,iVar8,uVar11);
      local_a = (undefined4 *)CONCAT22(in_DX,puVar2);
      puVar3 = local_32;
      puVar10 = puVar2;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar10;
        puVar10 = puVar10 + 1;
        *puVar1 = *puVar13;
      }
      if ((*(byte *)(puVar2 + 3) & 4) == 0) {
        FUN_15c8_e4b8(local_6,iVar9,iVar12);
        if ((local_26 & 0x10) == 0) {
          if ((local_22 == 0) || ((local_26 & 2) != 0)) {
            if (((undefined4 *)local_a)[2] == -1) {
              uVar14 = FUN_15c8_ebb4(local_32[0],param_2);
              in_DX = (int)((ulong)uVar14 >> 0x10);
            }
            else {
              local_a = (undefined4 *)FUN_15c8_ebb4(local_32[0],param_2);
              in_DX = (int)((ulong)local_a >> 0x10);
              local_10 = *(uint *)(iVar9 + 0x80);
              uVar4 = local_10;
              lVar6 = local_6;
              if (local_10 != 0) goto LAB_15c8_f7a3;
              if (param_1 == '\0') {
                uVar4 = FUN_15c8_fcfe(-1,(long)local_a,param_2);
                *(uint *)(iVar9 + 0x80) = uVar4;
                lVar6 = local_6;
                if (uVar4 != 0) goto LAB_15c8_f7a3;
                FUN_15d0_1126(local_6,param_3);
                puVar3 = local_e;
                do {
                  local_16 = local_1e;
                  uVar4 = FUN_15d0_13a8('\x01',(long *)CONCAT22(unaff_SS,&local_16),
                                        (undefined2 *)CONCAT22(local_c,puVar3),param_3);
                  lVar6 = local_6;
                  if ((uVar4 != 0) ||
                     (uVar4 = FUN_15c8_fee4(local_16,(undefined4 *)CONCAT22(local_c,puVar3),iVar9,
                                            iVar12), lVar6 = local_6, uVar4 != 0))
                  goto LAB_15c8_f7a3;
                } while (0 < (long)local_16);
                local_10 = FUN_15d0_0000(iVar9,iVar12);
                uVar4 = local_10;
                lVar6 = local_6;
                if (local_10 != 0) goto LAB_15c8_f7a3;
                FUN_15d0_1d06(8,iVar8,uVar11);
                in_DX = extraout_DX_00;
              }
            }
          }
          else {
            uVar14 = FUN_15c8_ec58(local_32[0],local_22,param_2);
            in_DX = (int)((ulong)uVar14 >> 0x10);
            local_10 = FUN_15d0_1106(iVar9,iVar12);
            uVar4 = local_10;
            lVar6 = local_6;
            if (local_10 != 0) goto LAB_15c8_f7a3;
          }
        }
        else {
          uVar14 = FUN_15c8_eccc(local_32[0],local_22,param_2);
          in_DX = (int)((ulong)uVar14 >> 0x10);
        }
        iVar7 = FUN_15d0_00b6(local_6,iVar9,iVar12);
        local_a = (undefined4 *)CONCAT22(in_DX,(undefined4 *)local_a);
        *(long *)(iVar7 + 0x10) = local_22;
        *(undefined2 *)(iVar7 + 0xe) = local_24;
        if ((local_26 & 2) != 0) {
          *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) | 2;
        }
      }
      else {
        puVar3 = (undefined4 *)FUN_15d0_00b6(local_6,iVar9,iVar12);
        FUN_15c8_e482(puVar3,in_DX);
        in_DX = extraout_DX;
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)(iVar8 + 0x16) + 8));
  }
  uVar4 = local_10;
  lVar6 = local_6;
  if (local_10 == 0) {
    lVar6 = *(long *)((int)*(undefined4 *)(iVar9 + 0x16) + 8) + -1;
    local_6._2_2_ = (int)((ulong)lVar6 >> 0x10);
    if (2 < lVar6) {
      puVar3 = (undefined4 *)((uint)lVar6 - 2);
      iVar7 = local_6._2_2_ - (uint)((uint)lVar6 < 2);
      local_a = (undefined4 *)CONCAT22(iVar7,puVar3);
      local_c = iVar7 + -1 + (uint)(puVar3 != (undefined4 *)0x0);
      local_e = puVar3;
      local_6 = lVar6;
      do {
        plVar5 = (long *)FUN_15d0_00b6(local_6,iVar9,iVar12);
        if (*plVar5 == 0x66726565) {
          FUN_15c8_e4b8(local_6,iVar9,iVar12);
          iVar7 = extraout_DX_01;
        }
        local_6 = local_6 + -1;
        puVar3 = (undefined4 *)((int)puVar3 + -1);
      } while ((puVar3 != (undefined4 *)0x0) ||
              (local_c = local_c + -1, uVar4 = local_10, lVar6 = local_6, -1 < local_c));
    }
  }
LAB_15c8_f7a3:
  local_6 = lVar6;
  local_10 = uVar4;
  if (param_1 == '\0') {
    FUN_1398_00f6(*(undefined4 *)(iVar8 + 0xe));
  }
  return local_10;
}


