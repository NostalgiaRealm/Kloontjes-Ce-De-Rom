
/* ==== FUN_15c8_cf14 @ 15c8:cf14 ==== 
 * signature: int __stdcall16far FUN_15c8_cf14(int param_1, int param_2)
 * body: 15c8:cf14-15c8:cf66;15c8:cf68-15c8:d138;15c8:d13a-15c8:d210;15c8:d212-15c8:d221
 */

int __stdcall16far FUN_15c8_cf14(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 local_30;
  int local_2c;
  undefined1 local_2a [20];
  undefined4 local_16;
  undefined4 *local_12;
  long local_e;
  int local_8;
  undefined4 local_6;
  
  FUN_15d0_0248(param_1,param_2);
  uVar4 = extraout_DX;
  iVar2 = FUN_15d0_05ea(4,*(long *)(param_1 + 0x4a),param_1,param_2);
  iVar3 = FUN_15d0_00b6(*(long *)(param_1 + 0x4a),param_1,param_2);
  local_6 = CONCAT22(uVar4,iVar3);
  FUN_15d0_027e(param_1,param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_15c8_d810((long *)CONCAT22(unaff_SS,&local_e),*(long *)(param_1 + 0x4a),
                CONCAT22(param_2,param_1));
  if (local_e == 0) {
    iVar2 = (int)local_6;
    if ((*(long *)((int)local_6 + 0x10) != 0) &&
       (*(long *)*(undefined4 *)((int)local_6 + 0x10) != 0)) {
      if ((*(byte *)((int)local_6 + 0xc) & 0x20) != 0) {
        FUN_15d0_2128('\x01',local_6,*(long *)(param_1 + 0x4a),param_1,param_2);
      }
      local_e = *(long *)(iVar2 + 0x10);
    }
  }
  if (local_e == 0) {
    iVar2 = param_2;
    iVar3 = FUN_15d0_39a2(CONCAT22(param_2,param_1),*(undefined4 *)(param_1 + 0x4a),
                          (undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0x52)));
    lVar5 = CONCAT22(iVar2,iVar3);
    if (iVar2 == 0 && iVar3 == 0) {
      iVar3 = param_2;
      local_8 = iVar2;
      iVar2 = FUN_15d0_3eca((undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0x56)),
                            (int *)CONCAT22(param_2,(int *)(param_1 + 0x5a)));
      lVar5 = CONCAT22(iVar3,iVar2);
      if (iVar3 == 0 && iVar2 == 0) {
        local_8 = iVar3;
        lVar5 = FUN_15c8_d720((undefined4 *)CONCAT22(unaff_SS,&local_16),
                              (undefined4 **)CONCAT22(unaff_SS,&local_12),
                              (undefined4 *)CONCAT22(unaff_SS,&local_30),*(long *)(param_1 + 0x4a),
                              param_1,param_2);
        local_8 = (int)((ulong)lVar5 >> 0x10);
        if (lVar5 == 0) {
          if (local_2c == 2) {
            local_6 = FUN_15d0_1972(*(long *)(param_1 + 0x4a),CONCAT22(param_2,param_1));
            puVar6 = FUN_1068_05e8(3,local_6);
            iVar2 = (int)((ulong)puVar6 >> 0x10);
            *(undefined2 *)(param_1 + 0x5e) = (uint *)puVar6;
            *(int *)(param_1 + 0x60) = iVar2;
            if (iVar2 == 0 && *(int *)(param_1 + 0x5e) == 0) {
              lVar5 = -0x7ffbfffe;
            }
            else {
              uVar11 = CONCAT22(param_2,param_1);
              uVar8 = *(undefined4 *)(param_1 + 0x4a);
              puVar10 = (undefined1 *)CONCAT22(unaff_SS,local_2a);
              uVar9 = *(undefined4 *)(param_1 + 0x52);
              uVar7 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_1 + 0x5e));
              uVar8 = FUN_15c8_bcb8(local_6,(int)uVar7,(int)((ulong)uVar7 >> 0x10),uVar9,puVar10,
                                    local_12,uVar8,uVar11);
              local_8 = (int)((ulong)uVar8 >> 0x10);
              FUN_1010_0404();
              lVar5 = CONCAT22(local_8,(int)uVar8);
              if (local_8 == 0 && (int)uVar8 == 0) {
                *(ulong *)(param_1 + 0x62) = local_6;
                return 0;
              }
            }
          }
          else {
            lVar5 = FUN_15c8_ba76((undefined4 *)(undefined4 *)*(undefined4 *)(param_1 + 0x56),
                                  (int)((ulong)*(undefined4 *)(param_1 + 0x56) >> 0x10),
                                  (undefined4 *)(undefined4 *)*(undefined4 *)(param_1 + 0x52),
                                  (int)((ulong)*(undefined4 *)(param_1 + 0x52) >> 0x10),
                                  (int)local_16,(int)((ulong)local_16 >> 0x10),
                                  (undefined4 *)CONCAT22(unaff_SS,&local_30),local_12);
            if (lVar5 == 0) {
              *(undefined1 *)(param_1 + 0x6a) = 1;
              return 0;
            }
          }
        }
      }
    }
  }
  else {
    iVar2 = param_2;
    iVar3 = FUN_1600_39dc(local_e,1,0,(undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0x52))
                         );
    lVar5 = CONCAT22(iVar2,iVar3);
    if ((iVar2 == 0 && iVar3 == 0) &&
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x52) + 0xc),
       local_8 = iVar2, lVar5 = (*(code *)*puVar1)(), lVar5 == 0)) {
      return 0;
    }
  }
  local_8 = (int)((ulong)lVar5 >> 0x10);
  if (*(long *)(param_1 + 0x52) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x52) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(param_1 + 0x52) = 0;
  }
  if (*(long *)(param_1 + 0x56) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x56) + 8);
    (*(code *)*puVar1)();
    *(undefined4 *)(param_1 + 0x56) = 0;
  }
  *(undefined4 *)(param_1 + 0x5a) = 0;
  if (*(long *)(param_1 + 0x5e) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(param_1 + 0x5e));
    *(undefined4 *)(param_1 + 0x5e) = 0;
  }
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  iVar2 = FUN_1410_0000((int)lVar5,local_8);
  return iVar2;
}


