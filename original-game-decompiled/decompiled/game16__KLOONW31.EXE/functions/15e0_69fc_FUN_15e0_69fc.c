
/* ==== FUN_15e0_69fc @ 15e0:69fc ==== 
 * signature: int __stdcall16far FUN_15e0_69fc(undefined4 * param_1)
 * body: 15e0:69fc-15e0:6c4b
 */

int __stdcall16far FUN_15e0_69fc(undefined4 *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  uint unaff_SS;
  long lVar11;
  undefined4 uVar12;
  char cVar13;
  long local_350 [70];
  long local_238 [70];
  byte local_120 [262];
  undefined4 local_1a;
  undefined4 local_16;
  int local_12;
  char local_f;
  undefined4 local_e;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  local_e = 0;
  uVar9 = 0;
  local_12 = 0;
  lVar11 = FUN_12d8_020a(param_1);
  if ((-1 < lVar11) && ((0 < (int)((ulong)lVar11 >> 0x10) || ((int)lVar11 != 0)))) {
    do {
      iVar7 = (int)uVar9 >> 0xf;
      cVar13 = (char)((int)uVar9 >> 0xf);
      uVar4 = FUN_1200_06da(uVar9,CONCAT11(cVar13,cVar13),param_1);
      if (((int)CONCAT31(extraout_var,uVar4) == 2) && (iVar7 == 0)) {
        lVar11 = FUN_1200_06b6(uVar9,CONCAT11(cVar13,cVar13),param_1);
        local_6 = (undefined2)((ulong)lVar11 >> 0x10);
        local_8 = (undefined2)lVar11;
        uVar12 = FUN_15d0_1972(lVar11,*(undefined4 *)*param_1);
        local_e = CONCAT22(local_e._2_2_ + (int)((ulong)uVar12 >> 0x10) +
                           (uint)CARRY2((uint)local_e,(uint)uVar12),(uint)local_e + (uint)uVar12);
      }
      uVar12 = FUN_12d8_020a(param_1);
      iVar7 = (int)((ulong)uVar12 >> 0x10);
      uVar9 = uVar9 + 1;
    } while (((int)uVar9 >> 0xf < iVar7) || (((int)uVar9 >> 0xf <= iVar7 && (uVar9 < (uint)uVar12)))
            );
  }
  if (local_e != 0) {
    plVar10 = local_238;
    plVar8 = (long *)0x7978;
    for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
      plVar2 = plVar10;
      plVar10 = plVar10 + 1;
      plVar1 = plVar8;
      plVar8 = plVar8 + 1;
      *plVar2 = *plVar1;
    }
    FUN_1180_0242((long *)CONCAT22(unaff_SS,local_238));
    local_e = local_e + local_e / 2;
    bVar5 = FUN_15e0_693c((uint)local_e,(int)((ulong)local_e >> 0x10),local_238,unaff_SS);
    uVar4 = (undefined1)(unaff_SS >> 8);
    if (!bVar5) {
      iVar7 = FUN_15d8_9ac6((long *)CONCAT22(unaff_SS,local_238));
      FUN_1180_0242((long *)CONCAT22(unaff_SS,local_238));
      if ((iVar7 == 0) &&
         (bVar5 = FUN_15e0_693c((uint)local_e,(int)((ulong)local_e >> 0x10),local_238,unaff_SS),
         !bVar5)) {
        iVar7 = -0x22;
      }
      if (iVar7 != 0) {
        FUN_12d8_03d6('\0',0x1e,(byte *)CONCAT13(uVar4,CONCAT12((char)unaff_SS,local_120)),
                      (long *)CONCAT22(unaff_SS,local_238));
        FUN_15f8_b41a((byte *)CONCAT22(unaff_SS,local_120),iVar7,0x1660003);
        return iVar7;
      }
    }
    local_4 = 0;
    lVar11 = FUN_12d8_020a(param_1);
    iVar7 = (int)((ulong)lVar11 >> 0x10);
    if ((-1 < lVar11) && ((0 < iVar7 || ((int)lVar11 != 0)))) {
      do {
        uVar6 = FUN_1200_06da(local_4,CONCAT11((int)local_4 >> 0xf,(int)local_4 >> 0xf),param_1);
        if (((int)CONCAT31(extraout_var_00,uVar6) == 2) && (iVar7 == 0)) {
          lVar11 = FUN_1200_06b6(local_4,CONCAT11((int)local_4 >> 0xf,(int)local_4 >> 0xf),param_1);
          local_6 = (undefined2)((ulong)lVar11 >> 0x10);
          local_8 = (undefined2)lVar11;
          local_a = FUN_15d0_0f9a((undefined4 *)CONCAT22(unaff_SS,&local_1a),
                                  (undefined4 *)CONCAT13(uVar4,CONCAT12((char)unaff_SS,&local_16)),
                                  '\0',lVar11,*(undefined4 *)*param_1);
          if (local_a == 0) {
            plVar10 = local_350;
            plVar8 = local_238;
            for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
              plVar2 = plVar10;
              plVar10 = plVar10 + 1;
              plVar1 = plVar8;
              plVar8 = plVar8 + 1;
              *plVar2 = *plVar1;
            }
            local_a = FUN_1610_8e68((char *)CONCAT22(unaff_SS,&local_f),0,'\x01',local_1a,local_16,
                                    (long *)CONCAT22(unaff_SS,local_350));
            if ((local_a == 0) &&
               ((local_f == '\0' ||
                (local_a = FUN_1610_8138('\x01',(long *)CONCAT22(unaff_SS,local_350)), local_a == 0)
                ))) {
              local_12 = 1;
              goto LAB_15e0_6c17;
            }
          }
          FUN_15e0_68ec(local_a,local_4,param_1);
        }
LAB_15e0_6c17:
        uVar12 = FUN_12d8_020a(param_1);
        iVar3 = (int)((ulong)uVar12 >> 0x10);
        local_4 = local_4 + 1;
        iVar7 = (int)local_4 >> 0xf;
      } while ((iVar7 < iVar3) || ((iVar7 <= iVar3 && (local_4 < (uint)uVar12))));
    }
    if (local_12 != 0) {
      FUN_1600_d7de();
    }
  }
  return 0;
}


