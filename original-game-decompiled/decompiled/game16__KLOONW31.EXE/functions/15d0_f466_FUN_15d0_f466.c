
/* ==== FUN_15d0_f466 @ 15d0:f466 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_f466(undefined4 param_1)
 * body: 15d0:f466-15d0:f512;15d0:f514-15d0:f76a
 */

undefined2 __stdcall16far FUN_15d0_f466(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  ulong uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  long *plVar14;
  uint *puVar15;
  undefined4 uVar16;
  ulong *puVar17;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_12;
  undefined4 local_6;
  
  uVar13 = 0;
  if (*(char *)((int)param_1 + 0x5f2d) != '\0') {
    return 0;
  }
  if (*(long *)((int)param_1 + 8) == 0) {
    *(undefined4 *)((int)param_1 + 8) = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    goto LAB_15d0_f708;
  }
  plVar14 = (long *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_1 + 8));
  lVar4 = *plVar14;
  puVar15 = (uint *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_1 + 0xc));
  uVar7 = *puVar15 - 0x14;
  iVar10 = ((uint *)puVar15)[1] - (uint)(*puVar15 < 0x14);
  local_1a = CONCAT22(iVar10,uVar7);
  uVar2 = *(uint *)((int)param_1 + 0x10);
  iVar11 = *(int *)((int)param_1 + 0x12);
  uVar8 = uVar2 - *(uint *)((int)param_1 + 0x14);
  iVar9 = uVar8 + uVar7;
  local_12 = CONCAT22(((iVar11 - *(int *)((int)param_1 + 0x16)) -
                      (uint)(uVar2 < *(uint *)((int)param_1 + 0x14))) + iVar10 +
                      (uint)CARRY2(uVar8,uVar7),iVar9);
  if ((iVar11 < *(int *)((int)param_1 + 0x16)) ||
     ((iVar11 <= *(int *)((int)param_1 + 0x16) && (uVar2 <= *(uint *)((int)param_1 + 0x14))))) {
    FUN_1618_0ca8((uint)(lVar4 + local_12),(uint)((ulong)(lVar4 + local_12) >> 0x10),0,0,
                  (int *)*(undefined4 *)((int)param_1 + 0xc));
    if (DAT_1628_11b2 != 0) {
LAB_15d0_f530:
      uVar13 = 1;
      goto LAB_15d0_f50a;
    }
    plVar14 = (long *)FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_1 + 0xc));
    *plVar14 = lVar4 + local_12;
    uVar5 = **(ulong **)*(undefined4 *)((int)param_1 + 0xc);
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_1 + 8));
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_1 + 0xc));
    uVar16 = FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_1 + 8));
    iVar11 = (int)((ulong)uVar16 >> 0x10);
    uVar2 = (uint)uVar16;
    uVar16 = FUN_1618_1e92(0,0,(int *)*(undefined4 *)((int)param_1 + 0xc));
    iVar10 = (int)((ulong)uVar16 >> 0x10);
    uVar7 = (uint)uVar16;
    if ((-1 < *(int *)((int)param_1 + 0x12)) &&
       ((0 < *(int *)((int)param_1 + 0x12) || (0x14 < *(uint *)((int)param_1 + 0x10))))) {
      iVar12 = iVar10 + (-(uint)(0xffeb < uVar7) & 0xd4);
      local_1e = (undefined2 *)CONCAT22(iVar12,(undefined2 *)(uVar7 + 0x14));
      FUN_1120_0a98(local_1a,(undefined2 *)
                             CONCAT22(iVar10,(undefined2 *)(*(int *)((int)param_1 + 0x10) + uVar7)),
                    (undefined2 *)CONCAT22(iVar12,(undefined2 *)(uVar7 + 0x14)));
      FUN_1120_0a98(CONCAT22(*(int *)((int)param_1 + 0x12) -
                             (uint)(*(uint *)((int)param_1 + 0x10) < 0x14),
                             *(uint *)((int)param_1 + 0x10) - 0x14),local_1e,
                    (undefined2 *)
                    CONCAT22(iVar11 + (-(uint)(0xffeb < uVar2) & 0xd4),(undefined2 *)(uVar2 + 0x14))
                   );
    }
    if (*(long *)((int)param_1 + 0x14) < lVar4) {
      uVar8 = *(uint *)((int)param_1 + 0x14);
      local_6._0_2_ = (uint)lVar4;
      local_6._2_2_ = (int)((ulong)lVar4 >> 0x10);
      FUN_1120_0a98(CONCAT22((local_6._2_2_ - *(int *)((int)param_1 + 0x16)) -
                             (uint)((uint)local_6 < uVar8),(uint)local_6 - uVar8),
                    (undefined2 *)CONCAT22(iVar10,(undefined2 *)(uVar8 + iVar9 + uVar7)),
                    (undefined2 *)CONCAT22(iVar11,(undefined2 *)(uVar8 + uVar2)));
    }
    FUN_1010_0404();
    puVar17 = FUN_1078_02d4(3,uVar5,(ulong *)(ulong *)*(undefined4 *)((int)param_1 + 8),
                            (int)((ulong)*(undefined4 *)((int)param_1 + 8) >> 0x10));
    if ((int)((ulong)puVar17 >> 0x10) == 0 && (ulong *)puVar17 == (ulong *)0x0) goto LAB_15d0_f530;
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)((int)param_1 + 8));
    FUN_1120_0a98(**(long **)*(undefined4 *)((int)param_1 + 0xc),
                  *(undefined2 **)*(undefined4 *)((int)param_1 + 8),
                  *(undefined2 **)*(undefined4 *)((int)param_1 + 0xc));
    FUN_1010_0404();
    FUN_1010_0404();
  }
  else {
LAB_15d0_f50a:
    *(undefined1 *)((int)param_1 + 0x5f2d) = 1;
  }
  FUN_1068_03a2(0,(long *)((int)param_1 + 0xc),param_1._2_2_);
  local_6 = lVar4;
LAB_15d0_f708:
  FUN_1610_bca3((int *)(int *)*(undefined4 *)((int)param_1 + 8),
                (int)((ulong)*(undefined4 *)((int)param_1 + 8) >> 0x10));
  *(undefined1 *)((int)param_1 + 0x5f2c) = 0;
  *(undefined1 *)((int)param_1 + 0x5f2b) = 0;
  *(undefined2 *)((int)param_1 + 0x5f1c) = 0;
  if (*(long *)((int)param_1 + 0x14) == local_6) {
    uVar1 = *(undefined2 *)0x4660;
    uVar3 = *(undefined2 *)0x4662;
    *(undefined4 *)0x4660 = param_1;
    FUN_1430_060e();
    uVar6 = DAT_1628_1c5a;
    *(undefined2 *)0x4660 = uVar1;
    *(undefined2 *)0x4662 = uVar3;
  }
  return uVar13;
}


