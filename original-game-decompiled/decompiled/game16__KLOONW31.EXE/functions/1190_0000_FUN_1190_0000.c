
/* ==== FUN_1190_0000 @ 1190:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1190_0000(int * param_1, int param_2, undefined4 * param_3)
 * body: 1190:0000-1190:0070;1190:0072-1190:0206;1190:0208-1190:030a;1190:030c-1190:0314;1190:0316-1190:0364;1190:0366-1190:03e5
 */

undefined2 __stdcall16far FUN_1190_0000(int *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  long *plVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined2 uVar16;
  byte *pbVar17;
  long local_134 [4];
  byte local_122 [262];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_12;
  char local_f;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
                    /* Segment:    51
                       Offset:     0010eb80
                       Length:     04a3
                       Min Alloc:  04a4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar7 = param_2 * 0x18;
  local_f = *(char *)((int)*(undefined4 *)*param_3 + iVar7 + 0x12) == '\0';
  local_1c = FUN_1170_0030(param_3);
  local_18 = (undefined4 *)
             *(undefined4 *)
              (*(int *)((int)*(undefined4 *)*param_3 + iVar7 + 8) * 0x168 + *DAT_1628_0bea + -0x1a);
  if (local_18 == (undefined4 *)0x0) {
    return 0;
  }
  puVar8 = (undefined4 *)local_18;
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_18);
  local_14 = 0;
  if (0 < *(long *)((int)*puVar8 + 8)) {
    local_12 = 0;
    do {
      uVar14 = (undefined2)((ulong)*local_18 >> 0x10);
      iVar12 = (int)*local_18 + local_12;
      piVar13 = (int *)(iVar12 + 0x14);
      local_6 = (int *)CONCAT22(uVar14,piVar13);
      if (*piVar13 < 1) {
        uVar16 = (undefined2)((ulong)DAT_1628_0bea >> 0x10);
        if (*piVar13 == 0) {
          local_a = (long *)(ulong)*(uint *)(*(int *)((int)*(undefined4 *)*param_3 + iVar7 + 8) *
                                             0x168 + *DAT_1628_0bea + 0x10);
          local_e = FUN_1180_0974(1,(long *)0x0,*(byte **)*(undefined4 *)(iVar12 + 0x16));
          if (local_e == -1) {
            cVar6 = FUN_1198_0e70((undefined1 *)CONCAT22(unaff_SS,(undefined1 *)((int)&local_a + 3))
                                  ,(char *)CONCAT22(unaff_SS,(char *)((int)&local_a + 2)),
                                  (long *)CONCAT22(unaff_SS,local_134),CONCAT22((long *)local_a,0xe)
                                  ,param_2,(byte *)**(undefined4 **)((int *)local_6 + 1));
            if (cVar6 == '\0') goto LAB_1190_0396;
          }
          plVar9 = (long *)FUN_1198_095a(local_e,(long *)CONCAT22(unaff_SS,local_134));
          plVar4 = local_a;
          local_a = (long *)CONCAT22(local_a._2_2_,plVar9);
          plVar5 = local_a;
          if (0 < (int)plVar9) {
            *local_6 = (int)plVar9;
            local_a._2_1_ = SUB41(plVar4,2);
            bVar15 = local_a._2_1_ != '\0';
            local_a = plVar5;
            if ((bVar15) &&
               (local_a._3_1_ = SUB41(plVar4,3), bVar15 = local_a._3_1_ != '\0', bVar15)) {
              pbVar1 = (byte *)(*(int *)((int)*(undefined4 *)*param_3 + iVar7 + 8) * 0x168 +
                                *DAT_1628_0bea + 0x13);
              *pbVar1 = *pbVar1 | *(byte *)0x7976;
            }
            goto LAB_1190_019f;
          }
          if ((local_e == -1) && (local_f != '\0')) {
            plVar9 = (long *)FUN_15c0_daa8((long *)CONCAT22(unaff_SS,local_134));
            plVar4 = local_a;
            local_a = (long *)CONCAT22(local_a._2_2_,plVar9);
            if (0 < (int)plVar9) {
              *param_1 = *param_1 + 1;
              *local_6 = *(int *)((int)*(undefined4 *)*param_3 + (int)plVar9 * 0x18 + 8);
              local_a._2_1_ = SUB41(plVar4,2);
              bVar15 = local_a._2_1_ != '\0';
              if ((bVar15) &&
                 (local_a._3_1_ = SUB41(plVar4,3), bVar15 = local_a._3_1_ != '\0', bVar15)) {
                pbVar1 = (byte *)(*(int *)((int)*(undefined4 *)*param_3 + iVar7 + 8) * 0x168 +
                                  *DAT_1628_0bea + 0x13);
                *pbVar1 = *pbVar1 | *(byte *)0x7976;
              }
            }
          }
        }
        else {
          piVar3 = (int *)*param_3;
          iVar10 = -(*piVar13 * 0x18 - *piVar3);
          iVar2 = ((int *)piVar3)[1];
          plVar9 = (long *)(iVar10 + -4);
          local_a = (long *)CONCAT22(iVar2,plVar9);
          if (iVar2 == 0 && plVar9 == (long *)0x0) {
            if (local_f != '\0') {
              pbVar17 = (byte *)*(byte **)*(undefined4 *)(iVar12 + 0x16);
              uVar14 = (undefined2)((ulong)*(byte **)*(undefined4 *)(iVar12 + 0x16) >> 0x10);
              uVar16 = 6;
              goto LAB_1190_0303;
            }
          }
          else {
            iVar2 = *(int *)(iVar10 + 8);
            if (*(char *)(iVar2 * 0x168 + *DAT_1628_0bea + 0x12) == '\0') {
              *local_6 = iVar2;
            }
            else if (local_f != '\0') {
              pbVar17 = (byte *)*(byte **)*(undefined4 *)(iVar12 + 0x16);
              uVar14 = (undefined2)((ulong)*(byte **)*(undefined4 *)(iVar12 + 0x16) >> 0x10);
              uVar16 = 7;
              goto LAB_1190_0303;
            }
          }
        }
      }
      else {
LAB_1190_019f:
        iVar12 = FUN_1238_025e(0,*local_6,param_3);
        if ((iVar12 < 1) && (local_f != '\0')) {
          uVar11 = ((int *)DAT_1628_0bea)[1];
          iVar12 = *local_6 * 0x168 + *DAT_1628_0bea;
          if (*(char *)(iVar12 + 0x12) == '\0') {
            FUN_15c0_da26((byte *)CONCAT22(unaff_SS,local_122),*local_6);
            pbVar17 = local_122;
            uVar16 = 5;
            uVar14 = unaff_SS;
LAB_1190_0303:
            FUN_15c0_da4e(uVar16,(byte *)CONCAT22(uVar14,pbVar17),param_2,param_3);
          }
          else {
            plVar9 = (long *)(iVar12 + -0x13a);
            local_a = (long *)CONCAT22(uVar11,plVar9);
            iVar12 = FUN_1180_021c(plVar9,uVar11);
            if (((char)iVar12 == '\0') || ((int)((long *)local_a)[2] != 0)) {
              FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_122),local_a);
            }
            else {
              FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_122),(char *)0x2eee,
                            (uint *)&UINT_1628_1620);
            }
            uVar11 = FUN_15c0_daa8(local_a);
            if (0 < (int)uVar11) {
              *param_1 = *param_1 + 1;
            }
          }
        }
      }
LAB_1190_0396:
      local_12 = local_12 + 6;
      local_14 = local_14 + 1;
    } while ((long)local_14 < *(long *)((int)*local_18 + 8));
  }
  FUN_1170_0030(local_1c);
  FUN_1010_0404();
  *(undefined1 *)((int)*(undefined4 *)*param_3 + iVar7 + 0x12) = 1;
  return *(undefined2 *)0x4656;
}


