
/* ==== FUN_1450_0852 @ 1450:0852 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_0852(undefined4 * param_1, int param_2, long param_3)
 * body: 1450:0852-1450:08e8;1450:08ea-1450:0990;1450:0992-1450:0996;1450:0998-1450:09b0;1450:09b2-1450:0ad2;1450:0ad4-1450:0c02
 */

undefined4 __stdcall16far FUN_1450_0852(undefined4 *param_1,int param_2,long param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  int extraout_DX;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long *plVar11;
  long *plVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  int *piVar18;
  long local_50 [9];
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  iStack_c = 0;
  local_a = (int *)ZEXT24((int *)local_a);
  uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar8 = (int)*param_1;
  local_16 = *(undefined4 *)(iVar8 + 0x12);
  local_1a = *(undefined4 *)(iVar8 + 0x16);
  local_12 = *(long *)(iVar8 + 0x1a);
  local_1e = (undefined4 *)CONCAT22(param_2,param_1);
  if (param_3._2_2_ == 0) {
    puVar2 = FUN_1010_0024(&local_26,0);
    local_22 = *puVar2;
    local_6 = (int *)local_22;
    plVar11 = FUN_15c8_0282(0,32000,CONCAT13((char)((uint)*(undefined2 *)((int)puVar2 + 2) >> 8),
                                             CONCAT12((char)*(undefined2 *)((int)puVar2 + 2),
                                                      (int)local_22)),
                            (undefined4 *)CONCAT22(unaff_SS,&local_2a));
    param_3 = *plVar11;
    param_2 = *(int *)((int)(long *)plVar11 + 2);
    if (param_2 != 0) goto LAB_1450_08ea;
LAB_1450_08db:
    iVar8 = 2;
  }
  else {
LAB_1450_08ea:
    local_a = (int *)((ulong)local_a & 0xffff0000);
    if ((int)param_3 < 1) {
LAB_1450_0992:
      piVar9 = (int *)local_a;
    }
    else {
      uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar8 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((*(int *)(iVar8 + 8) < (int)param_3) || (param_3._2_2_ < 1)) ||
          (*(int *)((int)*DAT_1628_0bea + *(int *)((int)param_3 * 0x18 + iVar8 + 8) * 0x168 + 0xe) <
           param_3._2_2_)) || (iVar8 = FUN_1040_058e(0,param_3), iVar8 != 0)) goto LAB_1450_0992;
      piVar3 = (int *)FUN_1010_01b6(param_3);
      local_6 = (int *)CONCAT22(param_2,(undefined2)local_6);
      piVar9 = (int *)*piVar3;
      local_a = (int *)CONCAT22(piVar3[1],(int *)local_a);
      if (piVar3[1] != 0 || piVar9 != (int *)0x0) {
        FUN_15c0_f342('\0',0,(int *)CONCAT22(param_2,piVar3));
      }
      piVar3[0] = 0;
      piVar3[1] = 0;
      FUN_13d8_021c(param_3);
      param_2 = extraout_DX;
    }
    uVar4 = FUN_15c8_0474(param_3);
    if ((char)uVar4 == '\0') goto LAB_1450_08db;
    piVar3 = (int *)FUN_1010_01b6(param_3);
    local_6 = (int *)CONCAT22(param_2,piVar3);
    if (param_2 != 0 || piVar3 != (int *)0x0) {
      *(undefined1 *)(piVar3 + 7) = (undefined1)local_1a;
      *local_6 = (int)piVar9;
      piVar3[1] = local_a._2_2_;
      if (local_a._2_2_ != 0 || piVar9 != (int *)0x0) {
        FUN_11b8_0918(0,(undefined2 *)0x0,9,(int *)CONCAT22(local_a._2_2_,piVar9));
        FUN_11b8_0918(0,(undefined2 *)0x0,10,(int *)CONCAT22((int)((ulong)local_a >> 0x10),piVar9));
        FUN_11b8_0918(0,(undefined2 *)0x0,0xc,(int *)CONCAT22((int)((ulong)local_a >> 0x10),piVar9))
        ;
        FUN_11b8_0918(0,(undefined2 *)0x0,0x10,(int *)CONCAT22((int)((ulong)local_a >> 0x10),piVar9)
                     );
      }
      FUN_1410_010c(local_12,(long)*(int *)((int)*local_1e + 0x10),local_16,local_1e,local_50,
                    unaff_SS);
      uVar14 = (undefined1)unaff_SS;
      uVar15 = (undefined1)((uint)unaff_SS >> 8);
      FUN_1040_06dc(local_12,CONCAT13(uVar15,CONCAT12(uVar14,local_50)),0,param_3);
      uVar10 = (undefined2)((ulong)*local_1e >> 0x10);
      iVar7 = (int)*local_1e;
      uVar4 = *(uint *)(iVar7 + 0x10);
      uVar5 = uVar4 + (uint)local_12;
      iVar8 = ((int)uVar4 >> 0xf) + local_12._2_2_ + (uint)CARRY2(uVar4,(uint)local_12);
      FUN_1410_010c(CONCAT22((*(int *)(iVar7 + 10) - iVar8) - (uint)(*(uint *)(iVar7 + 8) < uVar5),
                             *(uint *)(iVar7 + 8) - uVar5),CONCAT22(iVar8,uVar5),local_16,local_1e,
                    local_50,unaff_SS);
      if ((char)((int *)local_6)[7] == '\v') {
        uVar16 = 0;
        uVar17 = 0;
        piVar18 = local_6;
        plVar11 = FUN_1410_067c(1,0,0x53435249,(long *)CONCAT13(uVar15,CONCAT12(uVar14,local_50)));
        iVar8 = (int)((ulong)plVar11 >> 0x10);
        local_a = (int *)CONCAT22(iVar8,(int *)local_a);
        FUN_15c0_f494((long *)plVar11,iVar8,CONCAT11(uVar17,uVar16),piVar18);
        FUN_15c0_f494((undefined4 *)0x0,0,6,local_6);
        FUN_1058_0774(plVar11);
      }
      else {
        plVar12 = FUN_1410_067c(1,0,0x6564694d,(long *)CONCAT22(unaff_SS,local_50));
        plVar11 = (long *)0x0;
        if (plVar12 != (long *)0x0) {
          local_12._2_2_ = (int)((ulong)plVar12 >> 0x10);
          uVar13 = FUN_1068_03d0(plVar12);
          plVar11 = (long *)CONCAT22(local_12._2_2_,(long *)plVar12);
          if ((int)((ulong)uVar13 >> 0x10) == 0 && (int)uVar13 == 0) {
            FUN_1058_0774((long *)CONCAT22(local_12._2_2_,(long *)plVar12));
            plVar11 = (long *)0x0;
          }
        }
        local_12._2_2_ = (int)((ulong)plVar11 >> 0x10);
        if (plVar11 != (long *)0x0) {
          FUN_15c0_f160((int)(long *)plVar11,local_12._2_2_,local_6);
        }
        plVar11 = FUN_1410_067c(1,0,0x6564694e,(long *)CONCAT22(unaff_SS,local_50));
        plVar6 = (long *)plVar11;
        local_12 = CONCAT22((int)((ulong)plVar11 >> 0x10),(uint)local_12);
        if ((plVar11 != (long *)0x0) &&
           (local_a = (int *)FUN_1068_03d0(plVar11),
           (int)((ulong)local_a >> 0x10) != 0 || (int *)local_a != (int *)0x0)) {
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22((int)((ulong)local_12 >> 0x10),plVar6));
          FUN_15c0_f450((int)(int *)local_a,CONCAT22((int)*plVar6,(int)((ulong)local_a >> 0x10)),
                        (ulong)CONCAT12(0x10,(int)((ulong)*plVar6 >> 0x10)),local_6);
          FUN_1010_0404();
        }
        if (local_12._2_2_ != 0 || plVar6 != (long *)0x0) {
          FUN_1058_0774((long *)CONCAT22(local_12._2_2_,plVar6));
        }
        FUN_1040_06dc(1,CONCAT13(uVar15,CONCAT12(uVar14,local_50)),3,param_3);
      }
      iVar8 = local_e;
      if (DAT_1620_4656 != 0) {
        if (DAT_1620_4656 == 0x10) {
          DAT_1620_4656 = 0;
        }
        else {
          iStack_c = -0x7ffc;
          iVar8 = 0xbbe;
        }
      }
      uVar10 = (undefined2)((ulong)local_6 >> 0x10);
      if (iStack_c == 0 && iVar8 == 0) {
        pbVar1 = (byte *)((int)(int *)local_6 + 0xd);
        *pbVar1 = *pbVar1 | 8;
      }
      uVar4 = 0x2005;
      if ((char)((int *)local_6)[7] == '\v') {
        uVar4 = 0x3005;
      }
      FUN_1220_0596(uVar4,param_3);
      goto LAB_1450_0bf8;
    }
    iVar8 = 0xbc5;
  }
  iStack_c = -0x7ffc;
LAB_1450_0bf8:
  return CONCAT22(iStack_c,iVar8);
}


