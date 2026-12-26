
/* ==== FUN_15c8_b668 @ 15c8:b668 ==== 
 * signature: int __stdcall16far FUN_15c8_b668(long * param_1, undefined2 * param_2, undefined4 param_3)
 * body: 15c8:b668-15c8:b7f4;15c8:b7f6-15c8:b9ea;15c8:b9ec-15c8:ba75
 */

int __stdcall16far FUN_15c8_b668(long *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_SS;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined4 local_36;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined4 local_26;
  byte *local_22;
  byte *local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  long local_12;
  int local_e;
  int iStack_c;
  undefined4 *local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_22 = (byte *)FUN_1010_03d6((int *)0x0,0,param_2);
  local_1e = (byte *)FUN_1068_03d0(param_2);
  if (((int)((ulong)local_1e >> 0x10) != 0 && -1 < (long)local_1e) ||
     ((-1 < (long)local_1e && ((byte *)0x2 < (byte *)local_1e)))) {
    uVar14 = (undefined1)unaff_SS;
    uVar15 = (undefined1)((uint)unaff_SS >> 8);
    local_1a = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                             (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
    if ((1 < (long)local_1e) &&
       (local_6 = (uint *)FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                        (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22
                                       ), 0 < (long)local_1e)) {
      local_16 = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                               (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
      iVar8 = FUN_15d0_06ca((long)local_6 + 1,(int)param_3,param_3._2_2_);
      _local_a = (undefined4 *)CONCAT22(iVar8,local_a);
      if (iVar8 != 0) goto LAB_15c8_ba4b;
      local_36 = 0x66726565;
      local_26 = 0xffffffff;
      local_2a = 0xc;
      uVar9 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 0x16) >> 0x10);
      iVar8 = (int)*(undefined4 *)((int)param_3 + 0x16);
      puVar11 = (uint *)*(long *)(iVar8 + 8);
      local_6._2_2_ = (undefined2)((ulong)puVar11 >> 0x10);
      local_32 = 0;
      uVar10 = local_6._2_2_;
      local_30 = local_32;
      local_2e = local_32;
      local_2c = local_32;
      local_28 = local_32;
      local_6 = puVar11;
      if ((long)puVar11 < *(long *)(iVar8 + 4)) {
        do {
          puVar5 = (undefined4 *)
                   FUN_15d0_00b6(CONCAT13((char)((uint)uVar10 >> 8),
                                          CONCAT12((char)uVar10,(uint *)local_6)),(int)param_3,
                                 param_3._2_2_);
          _local_a = (undefined4 *)CONCAT22(uVar10,puVar5);
          puVar6 = &local_36;
          for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar1 = puVar5;
            puVar5 = puVar5 + 1;
            puVar13 = puVar6;
            puVar6 = puVar6 + 1;
            *puVar1 = *puVar13;
          }
          puVar11 = (uint *)((long)local_6 + 1);
          local_6._2_2_ = (undefined2)((ulong)puVar11 >> 0x10);
          uVar10 = local_6._2_2_;
          local_6 = puVar11;
        } while ((long)puVar11 < *(long *)((int)*(undefined4 *)((int)param_3 + 0x16) + 4));
      }
      uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 0x16) >> 0x10);
      iVar8 = (int)*(undefined4 *)((int)param_3 + 0x16);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
      uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 0x16) >> 0x10);
      iVar8 = (int)*(undefined4 *)((int)param_3 + 0x16);
      uVar2 = *(uint *)(iVar8 + 4);
      puVar11 = FUN_1068_05e8(3,CONCAT22((*(int *)(iVar8 + 6) * 5 + (uint)CARRY2(uVar2,uVar2) * 2 +
                                          (uint)CARRY2(uVar2 * 2,uVar2 * 2) +
                                         (uint)CARRY2(uVar2 * 4,uVar2)) * 2 +
                                         (uint)CARRY2(uVar2 * 5,uVar2 * 5),uVar2 * 10));
      iVar8 = (int)((ulong)puVar11 >> 0x10);
      *(undefined2 *)((int)param_3 + 0x9c) = (uint *)puVar11;
      *(int *)((int)param_3 + 0x9e) = iVar8;
      if (iVar8 == 0 && *(int *)((int)param_3 + 0x9c) == 0) {
        iVar8 = 0xd1;
        goto LAB_15c8_ba4b;
      }
      uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 0x16) >> 0x10);
      iVar8 = (int)*(undefined4 *)((int)param_3 + 0x16);
      uVar2 = *(uint *)(iVar8 + 4);
      iVar8 = (*(int *)(iVar8 + 6) * 5 + (uint)CARRY2(uVar2,uVar2) * 2 +
               (uint)CARRY2(uVar2 * 2,uVar2 * 2) + (uint)CARRY2(uVar2 * 4,uVar2)) * 2 +
              (uint)CARRY2(uVar2 * 5,uVar2 * 5);
      FUN_1120_0bea(CONCAT13((char)((uint)iVar8 >> 8),CONCAT12((char)iVar8,uVar2 * 10)),
                    *(undefined2 **)*(undefined4 *)((int)param_3 + 0x9c));
      local_12 = 0;
      if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
        do {
          if ((long)local_1e < 1) goto LAB_15c8_b69a;
          local_6 = (uint *)FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                          (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),
                                          local_22);
          iVar8 = (int)((ulong)local_6 >> 0x10);
          if ((long)local_6 < 0) goto LAB_15c8_b69a;
          uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_3 + 0x16) >> 0x10);
          iVar7 = (int)*(undefined4 *)((int)param_3 + 0x16);
          iVar3 = *(int *)(iVar7 + 10);
          if ((iVar3 < iVar8) ||
             ((iVar3 <= iVar8 && ((uint *)*(uint *)(iVar7 + 8) <= (uint *)local_6))))
          goto LAB_15c8_b69a;
          puVar6 = (undefined4 *)FUN_15d0_00b6((long)local_6,(int)param_3,param_3._2_2_);
          _local_a = (undefined4 *)CONCAT22(iVar8,local_a);
          uVar12 = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                 (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
          *(int *)(puVar6 + 2) = (int)uVar12;
          *(undefined2 *)((int)puVar6 + 10) = (int)((ulong)uVar12 >> 0x10);
          piVar4 = (int *)*(undefined4 *)((int)param_3 + 0x9c);
          _local_e = CONCAT22(((int *)piVar4)[1],(int)(uint *)local_6 * 10 + *piVar4);
          uVar12 = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                 (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
          uVar10 = (undefined2)((ulong)_local_e >> 0x10);
          *(undefined2 *)((int)_local_e + 6) = (int)uVar12;
          *(undefined2 *)((int)_local_e + 8) = (int)((ulong)uVar12 >> 0x10);
          uVar12 = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                 (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
          *(int *)(puVar6 + 1) = (int)uVar12;
          *(undefined2 *)((int)puVar6 + 6) = (int)((ulong)uVar12 >> 0x10);
          uVar12 = FUN_15c8_ce4c((long *)&local_1e,unaff_SS,local_1e,
                                 (long *)CONCAT13(uVar15,CONCAT12(uVar14,&local_22)),local_22);
          *(undefined2 *)((int)_local_e + 4) = (int)uVar12;
          *puVar6 = *(undefined4 *)local_22;
          if (*(char *)((int)param_3 + 0x84) != '\0') {
            uVar12 = FUN_1148_1bb8(*puVar6);
            *(int *)puVar6 = (int)uVar12;
            *(undefined2 *)((int)puVar6 + 2) = (int)((ulong)uVar12 >> 0x10);
          }
          local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 4);
          local_1e = local_1e + -4;
          *(undefined2 *)(puVar6 + 3) = 0;
          *(undefined2 *)((int)puVar6 + 0xe) = 0;
          *(undefined2 *)((int)puVar6 + 0x12) = 0;
          *(undefined2 *)(puVar6 + 4) = 0;
          local_12 = local_12 + 1;
        } while (local_12 < local_16);
      }
      if (local_1e == (byte *)0x0) {
        FUN_1010_0404();
        local_22 = (byte *)0x0;
        local_6 = FUN_1068_05e8(2,0x18);
        if (local_6 == (uint *)0x0) {
          return 0xd1;
        }
        puVar13 = (undefined4 *)FUN_1010_03d6((int *)0x0,0,local_6);
        puVar6 = (undefined4 *)((ulong)puVar13 >> 0x10);
        _local_a = (undefined4 *)CONCAT22(iStack_8,puVar6);
        *puVar13 = local_1a;
        ((undefined4 *)puVar13)[1] = 0xffffffff;
        FUN_1010_0404();
        iVar8 = FUN_15d0_0650((undefined4 *)local_6,(int)param_3,param_3._2_2_);
        _local_a = (undefined4 *)CONCAT22(iVar8,local_a);
        if (iVar8 == 0) {
          *param_1 = (long)local_6;
          local_6 = (uint *)0x0;
          iVar8 = 0;
        }
        goto LAB_15c8_ba4b;
      }
    }
  }
LAB_15c8_b69a:
  iVar8 = 0xd0;
LAB_15c8_ba4b:
  if (local_22 != (byte *)0x0) {
    FUN_1010_0404();
  }
  if (local_6 != (uint *)0x0) {
    FUN_1058_0774((long *)local_6);
  }
  return iVar8;
}


