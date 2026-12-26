
/* ==== FUN_15f0_ca32 @ 15f0:ca32 ==== 
 * signature: uint __stdcall16far FUN_15f0_ca32(int param_1, int param_2, undefined2 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 15f0:ca32-15f0:caa6;15f0:caa8-15f0:caee;15f0:caf0-15f0:cafe;15f0:cb00-15f0:cb04;15f0:cb06-15f0:cb0a;15f0:cb0c-15f0:cb10;15f0:cb12-15f0:cb16;15f0:cb18-15f0:cb88;15f0:cb8a-15f0:cd8d
 */

uint __stdcall16far
FUN_15f0_ca32(int param_1,int param_2,undefined2 param_3,undefined4 *param_4,undefined4 *param_5)

{
  long lVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint in_AX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  char *unaff_CS;
  int unaff_SS;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 local_76 [64];
  undefined4 *local_36;
  undefined4 local_32;
  long local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  long local_22;
  undefined1 *local_1e;
  uint *local_e;
  int local_8;
  uint uStack_6;
  uint local_4;
  
  if (param_2 < 0) goto LAB_15f0_ca3e;
  uVar7 = *(uint *)0xbcc2;
  uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar10 = (int)*param_4;
  puVar14 = (undefined4 *)*(undefined4 *)(iVar10 + 0x20);
  uVar15 = *(undefined4 *)puVar14;
  uVar2 = *(uint *)((int)uVar15 + 0x14 + param_2 * 2);
  uVar4 = uVar2 & 0x3fff;
  if ((param_5 != (undefined4 *)0x0) || ((uVar2 & 0xc000) != 0)) {
    iVar10 = 1;
    if (uVar4 != 0) {
      uVar15 = *puVar14;
      uStack_6 = (uint)((ulong)uVar15 >> 0x10);
      piVar5 = (int *)((int)uVar15 + (param_2 + 1) * 2 + 0x14);
      do {
        iVar9 = *piVar5;
        if (iVar9 == 0xf1) {
          iVar9 = 4;
        }
        else if (iVar9 < 0xf2) {
          if (iVar9 == 10) goto LAB_15f0_cb8f;
          if (iVar9 == 0xe9) {
            iVar9 = 1;
          }
          else {
LAB_15f0_caea:
            iVar9 = -1;
          }
        }
        else if (iVar9 == 0x159) {
          iVar9 = 9;
        }
        else if (iVar9 == 0x1eb) {
          iVar9 = 8;
        }
        else {
          if (iVar9 != 0x1ec) goto LAB_15f0_caea;
          iVar9 = 6;
        }
        if (iVar9 != -1) {
          iVar6 = (iVar10 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba;
          if ((*(int *)(iVar6 + -8) != iVar9) || (*(int *)(iVar6 + -6) != iVar9 >> 0xf)) {
            uVar7 = FUN_14f0_0a0e();
            uVar8 = (ulong)uVar7;
            goto LAB_15f0_cd86;
          }
        }
        piVar5 = piVar5 + 1;
        iVar10 = iVar10 + 1;
      } while (iVar10 <= (int)uVar4);
    }
    if (uVar4 == uVar7) {
LAB_15f0_cb8f:
      iVar10 = (int)DAT_1620_bcc2 >> 0xf;
      local_22 = (long)(int)DAT_1620_bcc2;
      if (((int)DAT_1620_bcc2 < 0 && -1 < iVar10) || ((-1 < iVar10 && (8 < DAT_1620_bcc2)))) {
        unaff_CS = (char *)0x1068;
        local_e = FUN_1068_05e8(1,CONCAT22(((iVar10 * 2 + (uint)CARRY2(DAT_1620_bcc2,DAT_1620_bcc2))
                                            * 2 + (uint)CARRY2(DAT_1620_bcc2 * 2,DAT_1620_bcc2 * 2))
                                           * 2 + (uint)CARRY2(DAT_1620_bcc2 * 4,DAT_1620_bcc2 * 4),
                                           DAT_1620_bcc2 * 8));
        if (local_e == (uint *)0x0) {
          local_1e = (undefined1 *)0x0;
          iVar10 = 0;
        }
        else {
          unaff_CS = (char *)s_iTime_1628_100d + 3;
          puVar13 = (undefined1 *)FUN_1010_03d6((int *)0x0,0,local_e);
          iVar10 = (int)((ulong)puVar13 >> 0x10);
          local_1e = (undefined1 *)puVar13;
          uStack_6 = 1;
          local_4 = 0;
          lVar1 = 1;
          if (0 < local_22) {
            local_8 = 8;
            do {
              uStack_6 = (uint)lVar1;
              iVar9 = ((int *)DAT_1620_bcb2)[1];
              iVar6 = (uStack_6 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba;
              *(undefined4 *)(local_1e + local_8 + -8) = *(undefined4 *)(iVar6 + -8);
              *(undefined4 *)(local_1e + local_8 + -4) = *(undefined4 *)(iVar6 + -4);
              local_8 = local_8 + 8;
              lVar1 = lVar1 + 1;
            } while (lVar1 <= local_22);
            goto LAB_15f0_cc0f;
          }
        }
      }
      else {
        local_e = (uint *)0x0;
        local_1e = local_76;
        lVar1 = 1;
        iVar10 = unaff_SS;
        if (0 < local_22) {
          local_8 = 8;
          lVar1 = 1;
          do {
            uStack_6 = (uint)lVar1;
            iVar9 = ((int *)DAT_1620_bcb2)[1];
            iVar6 = (uStack_6 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba;
            *(undefined4 *)(local_76 + local_8 + -8) = *(undefined4 *)(iVar6 + -8);
            *(undefined4 *)(local_76 + local_8 + -4) = *(undefined4 *)(iVar6 + -4);
            local_8 = local_8 + 8;
            lVar1 = lVar1 + 1;
          } while (lVar1 <= local_22);
        }
LAB_15f0_cc0f:
        local_4 = (uint)((ulong)lVar1 >> 0x10);
        uStack_6 = (uint)lVar1;
      }
      uVar15 = CONCAT22(local_4,uStack_6);
      in_AX = 0;
      if (iVar10 == 0 && local_1e == (undefined1 *)0x0) {
LAB_15f0_ca3e:
        return in_AX & 0xff00;
      }
      local_32 = 0;
      local_22 = (long)(int)uVar7;
      local_2a = 2;
      local_26 = 0;
      if (param_5 == (undefined4 *)0x0) {
        uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar10 = (int)*param_4;
        puVar11 = (undefined4 *)*(undefined2 *)(iVar10 + 0x28);
        local_8 = *(int *)(iVar10 + 0x2a);
      }
      else {
        uVar12 = (undefined2)((ulong)*param_5 >> 0x10);
        iVar10 = (int)*param_5;
        puVar11 = (undefined4 *)*(undefined2 *)(iVar10 + 0xc);
        local_8 = *(int *)(iVar10 + 0xe);
      }
      local_2e = (long)param_1;
      if (local_8 == 0 && puVar11 == (undefined4 *)0x0) {
        local_36 = param_5;
        puVar14 = (undefined4 *)FUN_15f0_c996(param_4);
        local_8 = (int)((ulong)puVar14 >> 0x10);
        puVar11 = (undefined4 *)puVar14;
        uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar10 = (int)*param_4;
        *(undefined2 *)(iVar10 + 0x28) = puVar11;
        *(int *)(iVar10 + 0x2a) = local_8;
        param_5 = local_36;
      }
      if (local_8 != 0 || puVar11 != (undefined4 *)0x0) {
        puVar3 = (undefined2 *)((int)*puVar11 + 0xc);
        local_36 = param_5;
        uVar15 = (*(code *)*puVar3)(unaff_CS,puVar11,(char)local_8,&local_36);
        param_5 = local_36;
      }
      local_4 = (uint)((ulong)uVar15 >> 0x10);
      uStack_6 = (uint)uVar15;
      if (local_e != (uint *)0x0) {
        local_36 = param_5;
        FUN_1058_0774((long *)local_e);
        param_5 = local_36;
      }
      uVar8 = (ulong)(local_4 | uStack_6);
      if ((local_4 | uStack_6) == 0) {
        local_36 = param_5;
        uVar7 = FUN_1078_00bc(local_26,(int)local_2a);
        uVar8 = (ulong)uVar7;
      }
      goto LAB_15f0_cd86;
    }
  }
  uVar7 = FUN_14f0_013c();
  uVar8 = (ulong)uVar7;
LAB_15f0_cd86:
  return (uint)CONCAT31((int3)(uVar8 >> 8),1);
}


