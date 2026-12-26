
/* ==== FUN_15c8_de10 @ 15c8:de10 ==== 
 * signature: uint __stdcall16far FUN_15c8_de10(long param_1, undefined4 param_2)
 * body: 15c8:de10-15c8:de44;15c8:de46-15c8:de56;15c8:de58-15c8:de86;15c8:de88-15c8:e024;15c8:e026-15c8:e096
 */

uint __stdcall16far FUN_15c8_de10(long param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  uVar8 = 0;
  if ((*(char *)(iVar7 + 0xa4) == '\0') || (*(int *)(iVar7 + 0xa6) != 1)) {
    if ((*(char *)(iVar7 + 0xa4) != '\0') && (*(int *)(iVar7 + 0xa6) == 5)) {
      return 0;
    }
    if (*(long *)(iVar7 + 8) != param_1) {
      return 0xc9;
    }
    if (*(char *)(iVar7 + 0xa4) != '\0') {
      uVar8 = FUN_1608_72c0(&local_10,unaff_SS,*(undefined4 *)(iVar7 + 0xe));
      if (uVar8 != 0) {
        return uVar8;
      }
      if (local_10 < (uint *)0x64) {
        return 0x1f6;
      }
    }
    uVar12 = (undefined1)((uint)unaff_SS >> 8);
    uVar8 = FUN_15c8_e11e((undefined4 *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,&local_30)),iVar7,
                          uVar10);
    if (uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_15d0_2f40('\x01',(undefined4 *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,local_18)),
                          iVar7,uVar10);
    if (uVar8 != 0) {
      return uVar8;
    }
    if (*(char *)(iVar7 + 0xa4) != '\0') {
      uVar8 = FUN_1608_72c0(&local_10,unaff_SS,*(undefined4 *)(iVar7 + 0xe));
      if (uVar8 != 0) {
        return uVar8;
      }
      uVar11 = FUN_1608_7254(*(undefined4 *)(iVar7 + 0xe));
      uVar8 = (int)((ulong)uVar11 >> 0x10) + local_14._2_2_ +
              (uint)CARRY2((uint)uVar11,(uint)local_14);
      if ((local_10._2_2_ <= uVar8) &&
         ((local_10._2_2_ < uVar8 || ((uint *)local_10 < (uint *)((uint)uVar11 + (uint)local_14)))))
      {
        iVar7 = FUN_1078_0578(&local_6,unaff_SS,*(undefined4 *)(iVar7 + 0xe));
        if ((iVar7 == 0) && (local_6 == local_10)) {
          return 0xffd9;
        }
        return 0x1f6;
      }
    }
    uVar8 = FUN_15d0_02a8(iVar7,uVar10);
    if (uVar8 != 0) {
      return uVar8;
    }
    *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x16) + 8) = 1;
    FUN_1010_0404();
    FUN_1078_02d4(1,0x2c,(ulong *)(ulong *)*(undefined4 *)(iVar7 + 0x12),
                  (int)((ulong)*(undefined4 *)(iVar7 + 0x12) >> 0x10));
    uVar11 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(iVar7 + 0x12));
    uVar6 = (undefined2)((ulong)uVar11 >> 0x10);
    *(undefined2 *)(iVar7 + 0x16) = (int)uVar11;
    *(undefined2 *)(iVar7 + 0x18) = uVar6;
    puVar3 = (undefined4 *)FUN_15d0_00b6(0,iVar7,uVar10);
    local_6 = (uint *)CONCAT22(uVar6,(uint *)local_6);
    *puVar3 = 0x6d6d6170;
    puVar3[1] = local_14;
    puVar3[2] = local_2c;
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    puVar4 = FUN_15d0_0ad4(0,param_2);
    local_a = (ulong *)CONCAT22(uVar6,puVar4);
    if (*(uint *)(iVar7 + 0x80) != 0) {
      return *(uint *)(iVar7 + 0x80);
    }
    FUN_15d0_0320(CONCAT13((char)((uint)uVar6 >> 8),CONCAT12((char)uVar6,puVar4)),iVar7,uVar10);
    local_6 = FUN_1068_05e8(1,0x18);
    puVar9 = (undefined4 *)*local_6;
    uVar8 = ((uint *)local_6)[1];
    puVar3 = &local_30;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = *puVar1;
    }
    local_c = FUN_15d0_0650((undefined4 *)local_6,iVar7,uVar10);
    if (local_c != 0) {
      return local_c;
    }
    uVar11 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x16) + 8);
    uVar11 = FUN_15c8_e2dc((int)uVar11,(int)((ulong)uVar11 >> 0x10),iVar7,uVar10);
    uVar6 = (undefined2)((ulong)uVar11 >> 0x10);
    uVar8 = (uint)uVar11;
    iVar5 = FUN_15d0_00b6(2,iVar7,uVar10);
    *(undefined4 *)(iVar5 + 0x10) = local_a;
    iVar5 = FUN_15d0_00b6(1,iVar7,uVar10);
    *(undefined4 *)(iVar5 + 0x10) = local_6;
  }
  if (*(char *)(iVar7 + 0xa4) != '\0') {
    uVar8 = FUN_15c8_ddc6(iVar7,uVar10);
  }
  if (uVar8 == 0) {
    *(undefined2 *)(iVar7 + 0xa6) = 5;
  }
  return uVar8;
}


