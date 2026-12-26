
/* ==== FUN_11b8_0918 @ 11b8:0918 ==== 
 * signature: int __stdcall16far FUN_11b8_0918(long param_1, undefined2 * param_2, int param_3, int * param_4)
 * body: 11b8:0918-11b8:0988;11b8:098a-11b8:0a5c;11b8:0a5e-11b8:0ade;11b8:0ae0-11b8:0b90;11b8:0b92-11b8:0bb6;11b8:0bb8-11b8:0bf9
 */

/* WARNING: Removing unreachable block (ram,0x11b80aaf) */

int __stdcall16far FUN_11b8_0918(long param_1,undefined2 *param_2,int param_3,int *param_4)

{
  long lVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  undefined4 uVar10;
  long lVar11;
  ulong *puVar12;
  undefined4 local_1e;
  undefined4 local_12;
  int local_a;
  long local_6;
  
  piVar2 = *(int **)param_4;
  local_12._2_2_ = (int)((ulong)piVar2 >> 0x10);
  iVar7 = *piVar2;
  piVar8 = (int *)((int)(int *)piVar2 + iVar7);
  if (param_3 < *piVar8) {
    iVar4 = (*piVar8 + 1) * 4 + iVar7 + 2;
    uVar5 = piVar8[param_3 * 2 + 1];
    local_6 = CONCAT22(((piVar8 + param_3 * 2 + 1)[1] - piVar8[param_3 * 2 + 4]) -
                       (uint)(uVar5 < (uint)piVar8[param_3 * 2 + 3]),uVar5 - piVar8[param_3 * 2 + 3]
                      );
    lVar1 = param_1 + local_6;
    local_6 = param_1 + local_6;
    if (lVar1 != 0) {
      if (0 < lVar1) {
        puVar12 = (ulong *)param_4;
        lVar11 = FUN_1068_03d0(param_4);
        FUN_1078_02d4(3,lVar1 + lVar11,(ulong *)puVar12,(int)((ulong)puVar12 >> 0x10));
        if (DAT_1628_11b2 != 0) {
          return DAT_1628_11b2;
        }
        local_12._2_2_ = ((int *)param_4)[1];
        piVar8 = (int *)(*param_4 + iVar7);
      }
      if (param_3 < *piVar8 + -1) {
        puVar3 = (undefined2 *)(piVar8[param_3 * 2 + 3] + *param_4 + iVar4);
        local_1e = CONCAT22(piVar8[param_3 * 2 + 4],piVar8[param_3 * 2 + 3]);
        FUN_1120_0a98(*(long *)(piVar8 + *piVar8 * 2 + 1) - local_1e,
                      (undefined2 *)
                      CONCAT22(((int *)param_4)[1],(undefined2 *)((int)puVar3 + (int)lVar1)),
                      (undefined2 *)CONCAT22(((int *)param_4)[1],puVar3));
      }
      if (local_6 < 0) {
        puVar12 = (ulong *)param_4;
        lVar11 = FUN_1068_03d0(param_4);
        FUN_1078_02d4(3,lVar1 + lVar11,(ulong *)puVar12,(int)((ulong)puVar12 >> 0x10));
        local_12._2_2_ = ((int *)param_4)[1];
        piVar8 = (int *)(*param_4 + iVar7);
      }
      iVar7 = param_3 + 1;
      if (iVar7 <= *piVar8) {
        plVar9 = (long *)(piVar8 + iVar7 * 2 + 1);
        do {
          *plVar9 = *plVar9 + local_6;
          plVar9 = plVar9 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar7 <= *piVar8);
      }
    }
    iVar6 = ((int *)param_4)[1];
    puVar3 = (undefined2 *)(piVar8[param_3 * 2 + 1] + *param_4 + iVar4);
    if (param_1 < 1) {
      return 0;
    }
  }
  else {
    local_12 = (int *)CONCAT22(local_12._2_2_,piVar8);
    if (param_1 < 1) {
      return 0;
    }
    puVar12 = (ulong *)param_4;
    uVar10 = FUN_1068_03d0(param_4);
    uVar5 = ((param_3 - *local_12) + 1) * 4;
    FUN_1078_02d4(3,param_1 + CONCAT22((int)((ulong)uVar10 >> 0x10) +
                                       (uint)CARRY2(uVar5,(uint)uVar10),uVar5 + (uint)uVar10),
                  (ulong *)puVar12,(int)((ulong)puVar12 >> 0x10));
    if (DAT_1628_11b2 != 0) {
      return DAT_1628_11b2;
    }
    iVar4 = ((int *)param_4)[1];
    piVar8 = (int *)(*param_4 + iVar7);
    lVar1 = *(long *)(piVar8 + *piVar8 * 2 + 1);
    local_a = (int)lVar1;
    if (0 < lVar1) {
      FUN_1120_0a98(lVar1,(int *)CONCAT22(iVar4,piVar8 + param_3 * 2 + 5),
                    (int *)CONCAT22(iVar4,piVar8 + *piVar8 * 2 + 3));
    }
    iVar6 = *piVar8 + 1;
    *piVar8 = param_3 + 1;
    if (iVar6 < param_3 + 1) {
      plVar9 = (long *)(piVar8 + iVar6 * 2 + 1);
      do {
        *plVar9 = lVar1;
        plVar9 = plVar9 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *piVar8);
    }
    *(long *)(piVar8 + *piVar8 * 2 + 1) = lVar1 + param_1;
    if (param_1 < 1) {
      return 0;
    }
    iVar6 = ((int *)param_4)[1];
    puVar3 = (undefined2 *)(*piVar8 * 4 + *param_4 + local_a + iVar7 + 6);
  }
  FUN_1120_0a98(param_1,(undefined2 *)CONCAT22(iVar6,puVar3),param_2);
  return 0;
}


