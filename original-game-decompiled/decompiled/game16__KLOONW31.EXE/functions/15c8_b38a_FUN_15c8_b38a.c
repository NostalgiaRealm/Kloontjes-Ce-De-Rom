
/* ==== FUN_15c8_b38a @ 15c8:b38a ==== 
 * signature: uint __stdcall16far FUN_15c8_b38a(char param_1, char param_2, uint * param_3, undefined2 param_4)
 * body: 15c8:b38a-15c8:b666
 */

uint __stdcall16far FUN_15c8_b38a(char param_1,char param_2,uint *param_3,int param_4)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_SS;
  ulong *puVar10;
  int local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 == '\0') {
    FUN_1010_03d6(&local_10,unaff_SS,(uint *)CONCAT22(param_4,param_3));
    uVar5 = *param_3;
    uVar4 = param_3[1];
    local_6 = (undefined2 *)
              CONCAT22(uVar4 + (-(uint)(0xfff3 < uVar5) & 0xd4),(undefined2 *)(uVar5 + 0xc));
    local_a = (undefined2 *)
              CONCAT22(uVar4 + (-(uint)(0xffef < uVar5) & 0xd4),(undefined2 *)(uVar5 + 0x10));
    for (local_e = *(long *)(uVar5 + 4); 0 < local_e; local_e = local_e + -1) {
      FUN_1120_0a98(0xc,local_6,local_a);
      local_a = (undefined2 *)
                CONCAT22(local_a._2_2_ +
                         (-(uint)((undefined2 *)0xffef < (undefined2 *)local_a) & 0xd4),
                         (undefined2 *)local_a + 8);
      local_6 = (undefined2 *)
                CONCAT22(local_6._2_2_ +
                         (-(uint)((undefined2 *)0xfff3 < (undefined2 *)local_6) & 0xd4),
                         (undefined2 *)local_6 + 6);
    }
    FUN_1010_0404();
    uVar9 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar8 = (int)*(undefined4 *)param_3;
    uVar5 = *(uint *)(iVar8 + 4);
    uVar4 = uVar5 + 1;
    puVar10 = FUN_1078_02d4(3,CONCAT22((((*(int *)(iVar8 + 6) + (uint)(0xfffe < uVar5)) * 3 +
                                         (uint)CARRY2(uVar4,uVar4) + (uint)CARRY2(uVar4 * 2,uVar4))
                                        * 2 + (uint)CARRY2(uVar4 * 3,uVar4 * 3)) * 2 +
                                       (uint)CARRY2(uVar4 * 6,uVar4 * 6),uVar4 * 0xc),
                            (ulong *)param_3,param_4);
    uVar6 = (ulong)puVar10 & 0xffff;
    puVar2 = (ulong *)puVar10;
    if (puVar10 == (ulong *)0x0) goto LAB_15c8_b43c;
    if (param_2 == '\0') goto LAB_15c8_b65f;
    FUN_1010_03d6(&local_10,unaff_SS,(uint *)CONCAT22(param_4,param_3));
    uVar5 = *param_3;
    uVar4 = param_3[1];
    uVar1 = *(uint *)(uVar5 + 4);
    FUN_1148_1a90(CONCAT22(((*(int *)(uVar5 + 6) * 3 + (uint)CARRY2(uVar1,uVar1) +
                            (uint)CARRY2(uVar1 * 2,uVar1)) * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3))
                           * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6),uVar1 * 0xc),0xc,(char *)0x1c3,
                  (uint *)&UINT_1628_1628,
                  (undefined4 *)
                  CONCAT22(uVar4 + (-(uint)(0xfff3 < uVar5) & 0xd4),(undefined4 *)(uVar5 + 0xc)));
    FUN_1148_1a90(0xc,0xc,(char *)0x1c7,(uint *)&UINT_1628_1628,*(undefined4 **)param_3);
  }
  else {
    if (param_2 != '\0') {
      FUN_1010_03d6(&local_10,unaff_SS,(uint *)CONCAT22(param_4,param_3));
      FUN_1148_1a90(0xc,0xc,(char *)0x1ba,(uint *)&UINT_1628_1628,*(undefined4 **)param_3);
      uVar5 = *param_3;
      uVar4 = param_3[1];
      uVar1 = *(uint *)(uVar5 + 4);
      FUN_1148_1a90(CONCAT22(((*(int *)(uVar5 + 6) * 3 + (uint)CARRY2(uVar1,uVar1) +
                              (uint)CARRY2(uVar1 * 2,uVar1)) * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)
                             ) * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6),uVar1 * 0xc),0xc,
                    (char *)0x1bf,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22(uVar4 + (-(uint)(0xfff3 < uVar5) & 0xd4),(undefined4 *)(uVar5 + 0xc)));
      FUN_1010_0404();
    }
    puVar10 = FUN_1078_02d4(3,(*(long *)((int)*(undefined4 *)param_3 + 4) + 1) * 0x10,
                            (ulong *)param_3,param_4);
    puVar2 = (ulong *)puVar10;
    if (puVar10 == (ulong *)0x0) {
LAB_15c8_b43c:
      return (uint)puVar2 & 0xff00;
    }
    FUN_1010_03d6(&local_10,unaff_SS,(uint *)CONCAT22(param_4,param_3));
    uVar9 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_3;
    iVar8 = *(int *)(iVar7 + 6);
    iVar3 = (int)*(undefined4 *)(iVar7 + 4);
    local_6 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)(iVar3 * 0xc + iVar7));
    local_a = (undefined2 *)CONCAT22(uVar9,(undefined2 *)(iVar3 * 0x10 + iVar7));
    local_e = CONCAT22(iVar8,iVar3);
    if ((-1 < iVar8) && ((0 < iVar8 || (iVar3 != 0)))) {
      do {
        FUN_1120_0a98(0xc,local_a,local_6);
        local_a = (undefined2 *)
                  CONCAT22(local_a._2_2_ -
                           (~-(uint)((undefined2 *)0xf < (undefined2 *)local_a) & 0xd4),
                           (undefined2 *)local_a + -8);
        local_6 = (undefined2 *)
                  CONCAT22(local_6._2_2_ -
                           (~-(uint)((undefined2 *)&DAT_1628_000b < (undefined2 *)local_6) & 0xd4),
                           (undefined2 *)local_6 + -6);
        local_e = local_e + -1;
      } while (0 < local_e);
    }
  }
  uVar5 = FUN_1010_0404();
  uVar6 = (ulong)uVar5;
LAB_15c8_b65f:
  return (uint)CONCAT31((int3)(uVar6 >> 8),1);
}


