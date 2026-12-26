
/* ==== FUN_15f0_0dd6 @ 15f0:0dd6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_0dd6(long param_1, long param_2, int * param_3)
 * body: 15f0:0dd6-15f0:0eb2;15f0:0eb4-15f0:0fac;15f0:0fae-15f0:1046;15f0:1048-15f0:1122
 */

/* WARNING: Removing unreachable block (ram,0x15f00e0a) */
/* WARNING: Removing unreachable block (ram,0x15f00e19) */

void __stdcall16far FUN_15f0_0dd6(long param_1,long param_2,int *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined2 uVar14;
  undefined4 local_14;
  undefined4 local_10;
  long local_8;
  int local_4;
  
  local_8 = param_2;
  local_14 = param_1;
  iVar6 = (int)param_2;
  lVar1 = (param_1 - param_2) + 1;
  if (1 < lVar1) {
    piVar12 = (int *)param_3;
    uVar14 = (undefined2)((ulong)param_3 >> 0x10);
    if ((9 < lVar1) && (uVar7 = FUN_10b8_085e(), (char)uVar7 == '\0')) {
      iVar8 = (((uint)lVar1 >> 1) + iVar6) * 8 + *param_3;
      lVar1 = *(long *)(iVar8 + 0x14);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar8 + 0x18);
      while( true ) {
        if (local_14 < local_8) break;
        iVar8 = (int)local_14 << 3;
        for (; (uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
               iVar13 = (int)*(undefined4 *)param_3,
               uVar9 = FUN_15f0_0000(lVar1,puVar2,*(long *)(iVar13 + iVar8 + 0x14),
                                     (undefined4 *)*(undefined4 *)(iVar13 + iVar8 + 0x18)),
               -1 < (int)uVar9 && (param_2 <= local_14)); local_14 = local_14 + -1) {
          iVar8 = iVar8 + -8;
        }
        iVar8 = (int)local_8 << 3;
        for (; (uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
               iVar13 = (int)*(undefined4 *)param_3,
               uVar9 = FUN_15f0_0000(lVar1,puVar2,*(long *)(iVar13 + iVar8 + 0x14),
                                     (undefined4 *)*(undefined4 *)(iVar13 + iVar8 + 0x18)),
               (int)uVar9 < 0 && (local_8 <= param_1)); local_8 = local_8 + 1) {
          iVar8 = iVar8 + 8;
        }
        if (local_8 < local_14) {
          iVar10 = (int)local_8 * 8 + *param_3;
          iVar8 = piVar12[1];
          local_10 = (undefined4 *)CONCAT22(iVar8,(undefined4 *)(iVar10 + 0x14));
          iVar11 = (int)local_14 * 8 + *param_3;
          iVar13 = piVar12[1];
          uVar3 = *(undefined4 *)(iVar10 + 0x14);
          uVar4 = *(undefined4 *)(iVar10 + 0x18);
          *local_10 = *(undefined4 *)(iVar11 + 0x14);
          *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
          *(undefined4 *)(iVar11 + 0x14) = uVar3;
          *(undefined4 *)(iVar11 + 0x18) = uVar4;
          local_8 = local_8 + 1;
          local_14 = local_14 + -1;
        }
      }
      if (local_8 == param_2) {
        iVar8 = (int)local_8 << 3;
        while (uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
              iVar13 = (int)*(undefined4 *)param_3,
              uVar9 = FUN_15f0_0000(lVar1,puVar2,*(long *)(iVar13 + iVar8 + 0x14),
                                    (undefined4 *)*(undefined4 *)(iVar13 + iVar8 + 0x18)),
              uVar9 != 0) {
          iVar8 = iVar8 + 8;
          local_8 = local_8 + 1;
        }
        iVar13 = iVar6 * 8 + *param_3;
        iVar6 = piVar12[1];
        local_10 = (undefined4 *)CONCAT22(iVar6,(undefined4 *)(iVar13 + 0x14));
        iVar10 = (int)local_8 * 8 + *param_3;
        iVar8 = piVar12[1];
        uVar3 = *(undefined4 *)(iVar13 + 0x14);
        uVar4 = *(undefined4 *)(iVar13 + 0x18);
        *local_10 = *(undefined4 *)(iVar10 + 0x14);
        *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
        *(undefined4 *)(iVar10 + 0x14) = uVar3;
        *(undefined4 *)(iVar10 + 0x18) = uVar4;
        local_14 = param_2;
      }
      else {
        FUN_15f0_0dd6(local_8 + -1,param_2,param_3);
      }
      FUN_15f0_0dd6(param_1,local_14 + 1,param_3);
      return;
    }
    do {
      bVar5 = false;
      if (param_2 < param_1) {
        local_4 = iVar6 << 3;
        local_14._2_2_ = (int)(param_1 - param_2);
        local_14._0_2_ =
             (int)((ulong)(param_1 - param_2) >> 0x10) + -1 + (uint)(local_14._2_2_ != 0);
        do {
          uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
          iVar8 = (int)*(undefined4 *)param_3 + local_4;
          uVar9 = FUN_15f0_0000(*(long *)(iVar8 + 0x1c),(undefined4 *)*(undefined4 *)(iVar8 + 0x20),
                                *(long *)(iVar8 + 0x14),(undefined4 *)*(undefined4 *)(iVar8 + 0x18))
          ;
          if (0 < (int)uVar9) {
            iVar8 = piVar12[1];
            uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar13 = (int)*(undefined4 *)param_3 + local_4;
            uVar3 = *(undefined4 *)(iVar13 + 0x14);
            uVar4 = *(undefined4 *)(iVar13 + 0x18);
            *(undefined4 *)CONCAT22(uVar7,(undefined4 *)(iVar13 + 0x14)) =
                 *(undefined4 *)(iVar13 + 0x1c);
            *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar13 + 0x20);
            *(undefined4 *)(iVar13 + 0x1c) = uVar3;
            *(undefined4 *)(iVar13 + 0x20) = uVar4;
            bVar5 = true;
          }
          local_4 = local_4 + 8;
          local_14._2_2_ = local_14._2_2_ + -1;
        } while ((local_14._2_2_ != 0) || (local_14._0_2_ = (int)local_14 + -1, -1 < (int)local_14))
        ;
      }
    } while (bVar5);
  }
  return;
}


