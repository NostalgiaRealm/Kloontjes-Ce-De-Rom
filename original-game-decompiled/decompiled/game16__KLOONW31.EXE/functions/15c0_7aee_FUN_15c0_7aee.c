
/* ==== FUN_15c0_7aee @ 15c0:7aee ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_7aee(uint param_1, undefined * param_2, int param_3)
 * body: 15c0:7aee-15c0:7b1e;15c0:7b20-15c0:7c22;15c0:7c24-15c0:7c6e;15c0:7c70-15c0:7e88
 */

undefined2 __stdcall16far FUN_15c0_7aee(uint param_1,undefined *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  ulong *puVar3;
  int iVar4;
  ulong *puVar5;
  int iVar6;
  int *piVar7;
  uint extraout_DX;
  uint uVar8;
  uint *puVar9;
  undefined2 uVar10;
  uint *unaff_SS;
  uint *puVar11;
  ulong *puVar12;
  undefined4 uVar13;
  int *piVar14;
  ulong *puVar15;
  undefined1 local_68;
  undefined1 local_67 [63];
  ulong *local_28;
  int local_24;
  undefined4 local_22;
  uint local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  undefined2 local_14;
  ulong *local_12;
  uint local_10;
  int local_e;
  ulong *local_c;
  uint local_a;
  int *local_8;
  uint *puStack_6;
  uint in_stack_0000fffc;
  
  puVar11 = (uint *)&UINT_1628_1628;
  local_28 = (ulong *)0x0;
  local_8 = (int *)0x0;
  puStack_6 = (uint *)0x0;
  local_18 = FUN_15c0_7ab6(param_1);
  if (param_3 == DAT_1628_0032) {
    if (DAT_1628_0030 < 3) {
      DAT_1628_0030 = DAT_1628_0030 + 1;
    }
  }
  else {
    DAT_1628_0030 = 0;
    DAT_1628_0032 = param_3;
  }
  local_28 = FUN_10b0_082c(param_3,0x414c5254);
  puVar1 = *(undefined4 **)local_28;
  uVar10 = *(undefined2 *)((int)(ulong *)local_28 + 2);
  if (DAT_1628_0030 == 0) {
    local_1c = *(uint *)((int)puVar1 + 10);
    local_1e = (uint)((local_1c & 0x1000) != 0);
    in_stack_0000fffc = (uint)((local_1c & 0x2000) != 0);
    local_1c = local_1c >> 0xe;
  }
  else if (DAT_1628_0030 == 1) {
    uVar8 = *(uint *)((int)puVar1 + 10);
    local_1e = (uint)((uVar8 & 0x100) != 0);
    in_stack_0000fffc = (uint)((uVar8 & 0x200) != 0);
    local_1c = (uVar8 & 0xc00) >> 10;
  }
  else if (DAT_1628_0030 == 2) {
    uVar8 = *(uint *)((int)puVar1 + 10);
    local_1e = (uint)((uVar8 & 0x10) != 0);
    in_stack_0000fffc = (uint)((uVar8 & 0x20) != 0);
    local_1c = (uVar8 & 0xc0) >> 6;
  }
  else if (2 < DAT_1628_0030) {
    uVar8 = *(uint *)((int)puVar1 + 10);
    local_1e = (uint)((uVar8 & 1) != 0);
    in_stack_0000fffc = (uint)((uVar8 & 2) != 0);
    local_1c = (uVar8 & 0xc) >> 2;
  }
  local_22 = (undefined4 *)CONCAT22(uVar10,puVar1);
  if (in_stack_0000fffc == 0) {
    FUN_10f8_0102(local_28);
    return 0xffff;
  }
  iVar4 = GETFOCUS(0x10b0);
  local_24 = iVar4;
  while ((iVar4 != 0 && (iVar6 = iVar4, GETWINDOWLONG(0x1778,0xfff0), (extraout_DX & 0x4000) != 0)))
  {
    iVar4 = GETPARENT(0x1778,iVar4,iVar6);
  }
  local_e = iVar4;
  if (iVar4 == 0) {
    local_16 = 0;
  }
  else {
    local_16 = ISWINDOWENABLED(0x1778,iVar4);
    if (local_16 != 0) {
      ENABLEWINDOW(0x1778,0);
    }
  }
  uVar10 = 0x1260;
  puVar12 = FUN_1260_00fe(*(int *)((undefined4 *)local_22 + 2),0x4449544c);
  local_10 = (uint)((ulong)puVar12 >> 0x10);
  puVar3 = (ulong *)puVar12;
  uVar8 = local_10 | (uint)puVar3;
  if (uVar8 != 0) {
    if (local_18 != 0) {
      uVar10 = 0x10d8;
      puVar5 = (ulong *)FUN_10d8_0daa();
      local_a = uVar8;
      if (uVar8 != 0 || puVar5 != (ulong *)0x0) {
        puStack_6 = &local_18;
        uVar8 = FUN_10c0_00f4(2,puVar5,uVar8);
        puVar15 = puVar5;
        if ((char)uVar8 != '\0') {
          FUN_1088_050a(2,(undefined2 *)(undefined2 *)*puVar5,(uint)(*puVar5 >> 0x10),&local_18,
                        (uint)unaff_SS);
          puVar15 = puVar3;
          uVar8 = local_10;
          uVar13 = FUN_1010_010a((int)puVar3,local_10);
          uVar10 = 0x10c0;
          uVar8 = FUN_10c0_00f4(CONCAT22((int)((ulong)uVar13 >> 0x10) +
                                         (uint)(0xffef < (uint)uVar13),(uint)uVar13 + 0x10),puVar15,
                                uVar8);
          puVar15 = local_c;
          if ((char)uVar8 != '\0') {
            *(int *)*puVar3 = *(int *)*puVar3 + 1;
            uVar2 = *(undefined2 *)((int)puVar3 + 2);
            puStack_6 = (uint *)((int *)(int *)*puVar3 + 1);
            local_14 = 1;
            puVar9 = puStack_6;
            if (0 < *(int *)*puVar3) {
              local_8 = *(int **)*puVar3;
              piVar7 = local_8;
              do {
                puVar9 = (uint *)((int)puVar9 + (*(byte *)((int)puVar9 + 0xd) + 1 & 0xfffe) + 0xe);
                piVar7 = (int *)((int)piVar7 + -1);
                puVar11 = unaff_SS;
                local_c = puVar5;
              } while (piVar7 != (int *)0x0);
            }
            *puVar9 = (uint)puVar5;
            puVar9[1] = local_a;
            puVar9[3] = 10;
            puVar9[2] = 0x14;
            puVar9[5] = 0x2a;
            puVar9[4] = 0x34;
            *(undefined1 *)(puVar9 + 6) = 0xa0;
            *(undefined1 *)((int)puVar9 + 0xd) = 2;
            puVar9[7] = param_1;
            local_12 = puVar3;
            goto LAB_15c0_7da8;
          }
        }
        local_c = puVar15;
        uVar10 = 0x1130;
        FUN_1130_0c8e((long *)puVar5,local_a);
      }
    }
LAB_15c0_7da8:
    local_68 = LOADSTRING(uVar10,0x3f,local_67,unaff_SS,0x880);
    uVar10 = (undefined2)((ulong)local_22 >> 0x10);
    piVar14 = FUN_1260_0334(*(undefined2 *)((undefined4 *)local_22 + 2),0,
                            (ulong *)CONCAT22(local_10,puVar3),0,0,0xffff,
                            CONCAT22(*(undefined2 *)0x42a,0xffff),'\0',&local_68,unaff_SS,
                            (undefined4 *)local_22,uVar10,(int *)0x0,(uint *)0x0);
    puStack_6 = (uint *)((ulong)piVar14 >> 0x10);
    local_8 = (int *)piVar14;
    if (puStack_6 != (uint *)0x0 || local_8 != (int *)0x0) {
      local_8[0x54] = local_1e + 1;
      FUN_10f8_0a28((int)local_8,(int)puStack_6);
      *(undefined4 *)&DAT_1628_027e = (int *)CONCAT22(puStack_6,local_8);
      FUN_1300_054a(0,(undefined *)0x0,(int)local_8,puStack_6);
      *(undefined4 *)&DAT_1628_027e = 0;
      FUN_1300_098a();
      uVar10 = 0x1300;
      iVar6 = FUN_1300_05d0((int *)CONCAT22(unaff_SS,&local_1a),param_2,
                            (long)CONCAT22(puStack_6,local_8));
      iVar4 = 0;
      if (iVar6 != 0) {
        iVar4 = local_1a;
      }
      goto LAB_15c0_7e4a;
    }
  }
  uVar10 = 0x1260;
  iVar4 = -1;
LAB_15c0_7e4a:
  if (local_16 != 0) {
    ENABLEWINDOW(uVar10,1);
  }
  if ((int *)CONCAT22(puStack_6,local_8) != (int *)0x0) {
    FUN_1260_0616((int)local_8,puStack_6);
  }
  if (local_24 != 0) {
    FUN_1560_0000();
  }
  FUN_10f8_0102(local_28);
  return iVar4;
}


