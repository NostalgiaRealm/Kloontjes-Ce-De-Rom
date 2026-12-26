
/* ==== FUN_15c8_cc62 @ 15c8:cc62 ==== 
 * signature: int __stdcall16far FUN_15c8_cc62(undefined2 * param_1, undefined2 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * body: 15c8:cc62-15c8:cc88;15c8:cc8a-15c8:cd38;15c8:cd3a-15c8:ce01
 */

int __stdcall16far
FUN_15c8_cc62(undefined2 *param_1,undefined2 param_2,undefined4 param_3,int param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 **ppuVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long lVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined4 local_34;
  undefined4 *local_30;
  int local_2c;
  undefined1 local_2a [20];
  undefined1 local_16 [4];
  undefined4 *local_12;
  undefined4 *local_e;
  undefined4 *local_a;
  int local_6;
  int local_4;
  
  local_a = (undefined4 *)0x0;
  local_e = (undefined4 *)0x0;
  uVar10 = (undefined2)((ulong)param_6 >> 0x10);
  if (param_4 < *(int *)((int)param_6 + 0x96)) {
    piVar4 = (int *)*(undefined4 *)((int)param_6 + 0x98);
    iVar6 = ((int *)piVar4)[1];
    puVar5 = (undefined4 *)(*piVar4 + param_4 * 0x1a);
    ppuVar9 = &local_30;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      ppuVar2 = ppuVar9;
      ppuVar9 = ppuVar9 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *ppuVar2 = (undefined4 *)*puVar1;
    }
    *(undefined2 *)ppuVar9 = *(undefined2 *)puVar5;
    local_12 = local_30;
    uVar17 = 0xd0;
    iVar7 = FUN_15d0_39a2(param_6,param_5,(undefined4 **)CONCAT22(unaff_SS,&local_a));
    local_6 = iVar7;
    local_4 = iVar6;
    if (iVar6 == 0 && iVar7 == 0) {
      if (local_2c == 2) {
        uVar17 = (undefined1)param_5;
        uVar18 = (undefined1)((ulong)param_5 >> 0x10);
        puVar15 = (undefined4 *)local_12;
        uVar16 = (undefined2)((ulong)local_12 >> 0x10);
        puVar14 = local_2a;
        puVar5 = (undefined4 *)local_a;
        uVar13 = (undefined2)((ulong)local_a >> 0x10);
        local_34 = (undefined2 *)CONCAT22(param_2,param_1);
        uVar11 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_2,param_1));
        uVar8 = (undefined2)((ulong)uVar11 >> 0x10);
        uVar10 = (undefined2)uVar11;
        uVar11 = FUN_1068_03d0(local_34);
        uVar11 = FUN_15c8_bcb8((int)uVar11,(int)((ulong)uVar11 >> 0x10),uVar10,uVar8,puVar5,uVar13,
                               puVar14,unaff_SS,puVar15,uVar16,uVar17,uVar18,param_6);
        local_4 = (int)((ulong)uVar11 >> 0x10);
        iVar7 = (int)uVar11;
        uVar17 = 0x10;
        FUN_1010_0404();
      }
      else {
        uVar11 = FUN_1068_03d0((undefined2 *)CONCAT22(param_2,param_1));
        iVar6 = (int)((ulong)uVar11 >> 0x10);
        uVar17 = 0;
        iVar7 = FUN_1600_39dc((undefined2 *)CONCAT22(param_2,param_1),0,1,
                              (undefined4 **)CONCAT22(unaff_SS,&local_e));
        local_4 = iVar6;
        if (iVar6 == 0 && iVar7 == 0) {
          lVar12 = FUN_15c8_ba76((undefined4 *)local_e,(int)((ulong)local_e >> 0x10),
                                 (undefined4 *)local_a,(int)((ulong)local_a >> 0x10),(int)param_3,
                                 (int)((ulong)param_3 >> 0x10),
                                 CONCAT13((char)((uint)unaff_SS >> 8),
                                          CONCAT12((char)unaff_SS,&local_30)),local_12);
          local_4 = (int)((ulong)lVar12 >> 0x10);
          iVar7 = (int)lVar12;
          if (local_4 == 0 && iVar7 == 0) {
            do {
              uVar11 = FUN_15c8_bb76();
              local_4 = (int)((ulong)uVar11 >> 0x10);
            } while (local_4 == 0 && (int)uVar11 == 0);
            lVar12 = FUN_15c8_bba8((long)CONCAT22(unaff_SS,local_16),(int)uVar11,local_4,local_e,
                                   local_a,local_2c,local_12);
            iVar7 = (int)lVar12;
            local_4 = (int)((ulong)lVar12 >> 0x10);
          }
        }
      }
    }
    if (local_a != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar3)(uVar17,(undefined4 *)local_a);
    }
    if (local_e != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar3)(uVar17,(undefined4 *)local_e);
    }
    iVar6 = FUN_1410_0000(iVar7,local_4);
    return iVar6;
  }
  return 0xd0;
}


