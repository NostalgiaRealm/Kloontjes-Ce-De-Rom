
/* ==== FUN_15c8_fa12 @ 15c8:fa12 ==== 
 * signature: int __stdcall16far FUN_15c8_fa12(long param_1, undefined4 param_2)
 * body: 15c8:fa12-15c8:fa44;15c8:fa46-15c8:fbc9
 */

int __stdcall16far FUN_15c8_fa12(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint extraout_DX;
  uint extraout_DX_00;
  uint uVar6;
  uint extraout_DX_01;
  bool bVar7;
  undefined4 uVar8;
  long lVar9;
  int iVar10;
  undefined2 uVar12;
  undefined4 uVar11;
  uint local_1a;
  int local_18;
  undefined4 local_10;
  int local_c;
  undefined4 *local_6;
  uint local_4;
  
  bVar3 = false;
  bVar7 = false;
  iVar10 = (int)param_2;
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar10,uVar12);
  if (*(long *)(iVar10 + 0xe) == 0) {
    lVar9 = CONCAT22(extraout_DX,0xca);
  }
  else {
    uVar5 = extraout_DX;
    iVar4 = FUN_15d0_05ea(0,param_1,iVar10,uVar12);
    lVar9 = CONCAT22(uVar5,iVar4);
    if (iVar4 == 0) {
      local_6 = (undefined4 *)FUN_15d0_00b6(param_1,iVar10,uVar12);
      local_4 = uVar5;
      lVar9 = (ulong)uVar5 << 0x10;
      if ((*(byte *)(local_6 + 3) & 1) != 0) {
        *(uint *)(local_6 + 3) = *(uint *)(local_6 + 3) & 0x7ffe;
        bVar3 = true;
        iVar4 = *(int *)(local_6 + 4);
        iVar1 = *(int *)((int)local_6 + 0x12);
        uVar8 = FUN_15d0_0472((uint)*local_6,(int)((ulong)*local_6 >> 0x10));
        bVar7 = local_6[2] == -1;
        if (bVar7) {
          puVar2 = (undefined2 *)((int)uVar8 + 8);
          uVar11 = param_2;
          local_10 = (*(code *)*puVar2)();
          lVar9 = FUN_15c8_e9fe(local_10,(int)uVar11,(int)((ulong)uVar11 >> 0x10));
          local_18 = (int)((ulong)lVar9 >> 0x10);
          local_1a = (uint)lVar9;
          *(uint *)(local_6 + 2) = local_1a;
          *(int *)((int)local_6 + 10) = local_18;
          local_6[1] = local_10;
        }
        puVar2 = (undefined2 *)((int)uVar8 + 0x10);
        lVar9 = (*(code *)*puVar2)((uint *)&UINT_1628_15d0,local_6[2],local_6[1],*local_6,iVar4,
                                   iVar1,param_2);
        uVar6 = (uint)((ulong)lVar9 >> 0x10);
        if ((int)lVar9 == 0) {
          if ((iVar1 != 0 || iVar4 != 0) && ((*(byte *)(local_6 + 3) & 2) != 0)) {
            FUN_11c8_0042(iVar4,iVar1);
            uVar6 = extraout_DX_00;
          }
          lVar9 = (ulong)uVar6 << 0x10;
          if ((iVar1 != 0 || iVar4 != 0) && (lVar9 = (ulong)uVar6 << 0x10, 0 < param_1)) {
            FUN_15d0_1d06(local_6[1] + 8,iVar10,uVar12);
            lVar9 = (ulong)extraout_DX_01 << 0x10;
          }
        }
      }
    }
  }
  iVar4 = (int)((ulong)lVar9 >> 0x10);
  local_c = (int)lVar9;
  if (local_c != 0) {
    if (bVar3) {
      *(byte *)(local_6 + 3) = *(byte *)(local_6 + 3) | 1;
    }
    if (bVar7) {
      uVar5 = FUN_15c8_e3dc(iVar10,uVar12);
      if (((local_1a - uVar5) + (uint)local_10 == -8) &&
         (((local_18 - iVar4) - (uint)(local_1a < uVar5)) + local_10._2_2_ +
          (uint)CARRY2(local_1a - uVar5,(uint)local_10) == -1)) {
        FUN_15c8_e44c(local_10,param_2);
      }
      local_6[2] = 0xffffffff;
    }
  }
  *(int *)(iVar10 + 0x80) = local_c;
  FUN_15d0_027e(iVar10,uVar12);
  return local_c;
}


