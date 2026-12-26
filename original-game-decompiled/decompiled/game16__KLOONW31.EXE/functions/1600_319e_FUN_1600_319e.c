
/* ==== FUN_1600_319e @ 1600:319e ==== 
 * signature: int __stdcall16far FUN_1600_319e(int param_1, undefined4 * param_2, int param_3, int * param_4)
 * body: 1600:319e-1600:328c;1600:328e-1600:33aa;1600:33ac-1600:3420;1600:3422-1600:356d
 */

int __stdcall16far FUN_1600_319e(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  long *plVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined2 *puVar15;
  long in_stack_0000ffae;
  long in_stack_0000ffb2;
  undefined2 in_stack_0000ffb6;
  long lVar16;
  uint *puVar17;
  undefined2 uVar18;
  uint uVar19;
  undefined2 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined2 *puVar23;
  undefined2 uVar24;
  long *local_2c;
  int local_28;
  long local_26;
  int *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  long local_a;
  long *local_6;
  
  local_12 = (uint *)0x0;
  local_16 = (int *)0x0;
  local_1a = (int *)0x0;
  local_1e = (int *)0x0;
  local_28 = 0;
  if (param_4 == (int *)0x0) {
    *param_2 = 0;
    iVar6 = local_28;
  }
  else {
    local_6 = (long *)FUN_1618_1e92(0,0,param_4);
    iVar7 = (int)((ulong)local_6 >> 0x10);
    plVar4 = (long *)local_6;
    lVar16 = *local_6;
    *(uint *)local_6 =
         CONCAT11((char)*(undefined2 *)((int)plVar4 + 2),
                  (char)((uint)*(undefined2 *)((int)plVar4 + 2) >> 8));
    *(undefined2 *)((int)plVar4 + 2) = CONCAT11((char)(int)lVar16,(char)((uint)(int)lVar16 >> 8));
    uVar12 = (undefined2)*(long *)CONCAT22(iVar7,plVar4 + 1);
    *(uint *)CONCAT22(iVar7,plVar4 + 1) =
         CONCAT11((char)*(undefined2 *)((int)plVar4 + 6),
                  (char)((uint)*(undefined2 *)((int)plVar4 + 6) >> 8));
    *(undefined2 *)((int)plVar4 + 6) = CONCAT11((char)uVar12,(char)((uint)uVar12 >> 8));
    uVar12 = (undefined2)*(long *)CONCAT22(iVar7,plVar4 + 2);
    *(uint *)CONCAT22(iVar7,plVar4 + 2) =
         CONCAT11((char)*(undefined2 *)((int)plVar4 + 10),
                  (char)((uint)*(undefined2 *)((int)plVar4 + 10) >> 8));
    *(undefined2 *)((int)plVar4 + 10) = CONCAT11((char)uVar12,(char)((uint)uVar12 >> 8));
    uVar12 = (undefined2)*(long *)CONCAT22(iVar7,plVar4 + 3);
    *(uint *)CONCAT22(iVar7,plVar4 + 3) = CONCAT11((char)uVar12,(char)((uint)uVar12 >> 8));
    puVar15 = (undefined2 *)CONCAT22(iVar7,(undefined2 *)((int)plVar4 + 0xe));
    uVar12 = *puVar15;
    *puVar15 = CONCAT11((char)uVar12,(char)((uint)uVar12 >> 8));
    local_2c = (long *)CONCAT22(iVar7,plVar4 + 4);
    *(uint *)local_2c = CONCAT11((char)(int)*local_2c,(char)((uint)(int)*local_2c >> 8));
    puVar5 = FUN_1610_ba02();
    local_12 = (uint *)CONCAT22(iVar7,puVar5);
    iVar6 = DAT_1628_11b2;
    if (iVar7 != 0 || puVar5 != (uint *)0x0) {
      uVar19 = 0;
      uVar21 = 0;
      uVar22 = 0;
      puVar17 = (uint *)&UINT_1628_1610;
      lVar16 = CONCAT22(0x338f,in_stack_0000ffb6);
      puVar13 = (undefined4 *)FUN_1618_1e92(0,0,param_4);
      FUN_1618_0ca8((uint)*puVar13,(uint)((ulong)*puVar13 >> 0x10),uVar19,CONCAT11(uVar22,uVar21),
                    (int *)CONCAT22(iVar7,puVar5));
      if (local_12._2_2_ == 0 && (uint *)local_12 == (uint *)0x0) {
        iVar6 = FUN_1088_020c();
      }
      else {
        FUN_1010_03d6((int *)0x0,0,param_4);
        FUN_1010_03d6((int *)0x0,0,local_12);
        puVar15 = (undefined2 *)FUN_1618_1e92(0,0,param_4);
        uVar12 = (undefined2)((ulong)puVar15 >> 0x10);
        puVar23 = (undefined2 *)puVar15;
        puVar15 = (undefined2 *)FUN_1618_1e92(0,0,(int *)local_12);
        uVar18 = 0x33e8;
        FUN_1120_0a98(0x14,puVar15,(undefined2 *)CONCAT22(uVar12,puVar23));
        local_6 = (long *)FUN_1618_1e92(0,0,(int *)local_12);
        uVar12 = (undefined2)((ulong)local_6 >> 0x10);
        plVar4 = (long *)local_6;
        if ((param_1 == 0) &&
           (((*(int *)((int)plVar4 + 0xe) != 0x14 || (0x7e < (int)plVar4[4])) || (plVar4[1] != 0x14)
            ))) {
          local_28 = -0x32;
          iVar6 = local_28;
        }
        else {
          *local_6 = plVar4[1];
          local_16 = FUN_1178_0e00(3,0xbd0);
          iVar6 = DAT_1628_11b2;
          if ((((int)((ulong)local_16 >> 0x10) != 0 || (int *)local_16 != (int *)0x0) &&
              (local_1a = FUN_1178_0e00(3,0xbd0), iVar6 = DAT_1628_11b2,
              (int)((ulong)local_1a >> 0x10) != 0 || (int *)local_1a != (int *)0x0)) &&
             (local_1e = FUN_1178_0e00(3,0xbd0), iVar6 = DAT_1628_11b2,
             (int)((ulong)local_1e >> 0x10) != 0 || (int *)local_1e != (int *)0x0)) {
            local_6 = (long *)FUN_1618_1e92(0,0,param_4);
            uVar12 = (undefined2)((ulong)local_6 >> 0x10);
            local_e = ((long *)local_6)[1];
            local_a = *local_6;
            local_26 = CONCAT22(*(undefined2 *)((int)(long *)local_6 + 6),(int)local_e);
            while (iVar6 = local_28, local_26 < local_a) {
              uVar21 = SUB41(param_4,0);
              uVar22 = (undefined1)((ulong)param_4 >> 8);
              piVar10 = (int *)local_16;
              uVar20 = (undefined2)((ulong)local_16 >> 0x10);
              puVar5 = (uint *)&local_26;
              puVar8 = (undefined4 *)&stack0xffae;
              puVar9 = (undefined4 *)0xe980;
              uVar12 = unaff_SS;
              uVar24 = param_4._2_2_;
              iVar6 = param_3;
              for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
                puVar2 = puVar8;
                puVar8 = puVar8 + 1;
                puVar13 = puVar9;
                puVar9 = puVar9 + 1;
                *puVar2 = *puVar13;
              }
              FUN_1028_074e((char *)0x0,in_stack_0000ffae,in_stack_0000ffb2,lVar16,
                            (long)CONCAT22(uVar18,puVar17),(uint *)CONCAT22(uVar12,puVar5),
                            (int *)CONCAT22(uVar20,piVar10),
                            (int *)CONCAT22(uVar24,(int *)CONCAT11(uVar22,uVar21)),iVar6);
              uVar12 = (undefined2)((ulong)local_1e >> 0x10);
              piVar10 = (int *)local_16;
              piVar11 = (int *)local_1e;
              for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
                piVar3 = piVar11;
                piVar11 = piVar11 + 2;
                piVar1 = piVar10;
                piVar10 = piVar10 + 2;
                *(undefined4 *)piVar3 = *(undefined4 *)piVar1;
              }
              FUN_1610_b954((int)(int *)local_1e,uVar12);
              puVar17 = (uint *)0x9d8;
              uVar18 = 0;
              lVar16 = 0x1610352d;
              local_28 = FUN_1180_06d4(0x9d8,0,local_1a,local_1e,(int *)local_12,param_1);
              iVar6 = local_28;
              if (local_28 != 0) break;
              local_22 = local_1a;
              piVar1 = local_1e;
              local_1e = local_1a;
              local_1a = piVar1;
            }
          }
        }
      }
    }
  }
  local_28 = iVar6;
  if (param_4 != (int *)0x0) {
    FUN_1010_0404();
  }
  if (local_12._2_2_ != 0 || (uint *)local_12 != (uint *)0x0) {
    puVar13 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_12);
    local_2c = (long *)*puVar13;
    uVar14 = FUN_1600_1ff2((undefined2 *)&local_2c,unaff_SS,param_1);
    FUN_1010_0404();
    FUN_1618_0ca8((uint)uVar14,(uint)((ulong)uVar14 >> 0x10),0,0,(int *)local_12);
    if (param_1 == 1) {
      FUN_1618_236e((int *)local_12);
    }
  }
  if (local_1a._2_2_ != 0 || (int *)local_1a != (int *)0x0) {
    FUN_1170_0052(local_1a);
  }
  if (local_1e._2_2_ != 0 || (int *)local_1e != (int *)0x0) {
    FUN_1170_0052(local_1e);
  }
  if (local_16._2_2_ != 0 || (int *)local_16 != (int *)0x0) {
    FUN_1170_0052(local_16);
  }
  if (local_28 == 0) {
    *param_2 = local_12;
  }
  else if (local_12._2_2_ != 0 || (uint *)local_12 != (uint *)0x0) {
    FUN_1058_0774((long *)local_12);
  }
  return local_28;
}


