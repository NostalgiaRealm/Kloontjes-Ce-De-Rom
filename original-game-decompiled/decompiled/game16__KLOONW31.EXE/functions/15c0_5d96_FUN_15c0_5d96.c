
/* ==== FUN_15c0_5d96 @ 15c0:5d96 ==== 
 * signature: undefined __stdcall16far FUN_15c0_5d96(undefined4 * param_1)
 * body: 15c0:5d96-15c0:5f4c;15c0:5f4e-15c0:5f86;15c0:5f88-15c0:5fbe;15c0:5fc0-15c0:6016
 */

void __stdcall16far FUN_15c0_5d96(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  uint in_DX;
  uint extraout_DX;
  uint extraout_DX_00;
  uint uVar5;
  uint extraout_DX_01;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  byte local_d;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  local_4 = *(uint *)(puVar6 + 6);
  local_8 = puVar6[4];
  if (local_8 == 0) {
    return;
  }
  local_d = 0;
  if (*(char *)0x4619 != '\0') {
    FUN_15c0_5ae8(param_1);
    uVar10 = (undefined2)((ulong)local_8 >> 0x10);
    iVar7 = (int)local_8;
    in_DX = extraout_DX;
    if (*(char *)(iVar7 + 0x5f30) != '\0') {
      FUN_10b0_0a70((int *)CONCAT22(uVar10,(int *)(iVar7 + 0x5116)),(uint *)(iVar7 + 0x510e),uVar10,
                    (uint *)(local_4 * 8 + iVar7 + 0x1b48),uVar10);
      in_DX = extraout_DX_00;
    }
  }
  if ((0 < (int)local_4) && ((int)local_4 < 0x7e)) {
    if ((int)local_4 < 0x80) {
      uVar5 = 1;
      uVar3 = 0;
      bVar4 = (byte)local_4 & 0x1f;
      if ((local_4 & 0x1f) != 0) {
        do {
          bVar2 = CARRY2(uVar5,uVar5);
          uVar5 = uVar5 * 2;
          uVar3 = uVar3 * 2 + (uint)bVar2;
          bVar4 = bVar4 - 1;
        } while (bVar4 != 0);
      }
      iVar7 = ((int)(local_4 & 0xffe7) >> 3) + (int)local_8;
      in_DX = uVar3 & *(uint *)(iVar7 + 0x546c) | uVar5 & *(uint *)(iVar7 + 0x546a);
      if (in_DX == 0) goto LAB_15c0_5e11;
      bVar2 = true;
    }
    else {
LAB_15c0_5e11:
      bVar2 = false;
    }
    if (!bVar2) {
      local_12 = *(undefined4 *)((int)local_8 + local_4 * 0x18 + 0xfac);
      uVar5 = *(uint *)((int)local_8 + local_4 * 0x18 + 0xfae);
      iVar7 = (int)local_12;
      in_DX = uVar5;
      if (0 < iVar7) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar8 = (int)*(undefined4 *)*DAT_1628_2592;
        if (((iVar7 <= *(int *)(iVar8 + 8)) && (0 < (int)uVar5)) &&
           ((int)uVar5 <=
            *(int *)((int)*DAT_1628_0bea + *(int *)(iVar7 * 0x18 + iVar8 + 8) * 0x168 + 0xe))) {
          uVar3 = FUN_1010_01b6(CONCAT22(uVar5,iVar7));
          local_c = CONCAT22(uVar5,(undefined2)local_c);
          in_DX = uVar5 | uVar3;
          if (((in_DX != 0) && (cVar1 = FUN_1608_43da((int)*(char *)(uVar3 + 0xe)), cVar1 != '\0'))
             && ((uVar10 = FUN_1400_001c(local_12), (char)uVar10 != '\0' &&
                 ((*(long *)(uVar3 + 0x10) != 0 &&
                  (*(long *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 0x10) + 0x3e) != 0)))))) {
            FUN_14d0_03aa(1,local_12);
            uVar10 = (undefined2)((ulong)local_8 >> 0x10);
            *(undefined1 *)((int)local_8 + 0x5f12) = 1;
            FUN_10d8_004a(local_4,(int)local_8,uVar10);
            uVar10 = (undefined2)((ulong)local_8 >> 0x10);
            iVar8 = (int)local_8;
            *(uint *)(iVar8 + 0x5f0c) = local_4;
            iVar7 = local_4 * 8 + iVar8;
            *(undefined4 *)(iVar8 + 0x5f04) = *(undefined4 *)(iVar7 + 0x1b48);
            *(undefined4 *)(iVar8 + 0x5f08) = *(undefined4 *)(iVar7 + 0x1b4c);
            local_d = 1;
            FUN_14d0_06b4('\x01');
            in_DX = extraout_DX_01;
          }
        }
      }
    }
  }
  if (*(char *)0x4619 == '\0') goto LAB_15c0_5fff;
  iVar7 = FUN_1010_0052(*(undefined4 *)((int)local_8 + 0x5f0e));
  local_c = CONCAT22(in_DX,iVar7);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  if ((int)local_4 < 0x80) {
    uVar5 = 1;
    uVar3 = 0;
    bVar4 = (byte)local_4 & 0x1f;
    if ((local_4 & 0x1f) != 0) {
      do {
        bVar2 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar3 = uVar3 * 2 + (uint)bVar2;
        bVar4 = bVar4 - 1;
      } while (bVar4 != 0);
    }
    iVar7 = ((int)(local_4 & 0xffe7) >> 3) + (int)local_8;
    if ((uVar3 & *(uint *)(iVar7 + 0x545c)) == 0 && (uVar5 & *(uint *)(iVar7 + 0x545a)) == 0)
    goto LAB_15c0_5fc0;
    bVar2 = true;
  }
  else {
LAB_15c0_5fc0:
    bVar2 = false;
  }
  if ((!bVar2) ||
     ((local_c != 0 && (bVar2 = FUN_1050_1830(1,(long)(int)*(char *)((int)local_c + 0x31)), bVar2)))
     ) {
    uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    FUN_14c8_0358(*(int *)((undefined4 *)DAT_1628_2592 + 0x2f),
                  *(int *)((int)(undefined4 *)DAT_1628_2592 + 0xba));
  }
  FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
LAB_15c0_5fff:
  *(uint *)((int)puVar6 + 0x1a) = (uint)local_d;
  *(undefined2 *)(puVar6 + 7) = 0;
  return;
}


