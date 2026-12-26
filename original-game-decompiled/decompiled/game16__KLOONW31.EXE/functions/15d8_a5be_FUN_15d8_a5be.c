
/* ==== FUN_15d8_a5be @ 15d8:a5be ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_a5be(int * param_1, undefined2 param_2)
 * body: 15d8:a5be-15d8:a5f4;15d8:a5f6-15d8:aa41
 */

undefined4 __stdcall16far FUN_15d8_a5be(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_4;
  
  uVar6 = 0;
  local_4 = 0;
  DAT_1628_03e0 = FUN_1068_05e8(2,0x4c);
  iVar4 = (int)((ulong)DAT_1628_03e0 >> 0x10);
  if (iVar4 != 0 || (uint *)DAT_1628_03e0 != (uint *)0x0) {
    *(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x48) = 0xffffffff;
    puVar3 = FUN_1158_0000(5,0x16,0x2e);
    puVar1 = *(undefined2 **)DAT_1628_03e0;
    *puVar1 = puVar3;
    ((undefined2 *)puVar1)[1] = iVar4;
    if (**(long **)DAT_1628_03e0 != 0) {
      *(undefined4 *)((int)*(undefined4 *)**(undefined4 **)DAT_1628_03e0 + 0x14) = 0;
      puVar3 = FUN_1158_0000(5,0x16,0x2e);
      uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
      iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
      *(undefined2 *)(iVar5 + 4) = puVar3;
      *(int *)(iVar5 + 6) = iVar4;
      if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 4) != 0) {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 4);
        *(undefined4 *)((int)uVar2 + 0x14) = 0;
        puVar3 = FUN_1158_0000(5,0x16,0x2e);
        uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
        iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
        *(undefined2 *)(iVar5 + 8) = puVar3;
        *(int *)(iVar5 + 10) = iVar4;
        if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 8) != 0) {
          uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 8);
          *(undefined4 *)((int)uVar2 + 0x14) = 0;
          puVar3 = FUN_1158_0000(5,0x16,0x2e);
          uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
          iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
          *(undefined2 *)(iVar5 + 0xc) = puVar3;
          *(int *)(iVar5 + 0xe) = iVar4;
          if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0xc) != 0) {
            uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0xc);
            *(undefined4 *)((int)uVar2 + 0x14) = 0;
            puVar3 = FUN_1158_0000(5,0x16,0x2e);
            uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
            iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
            *(undefined2 *)(iVar5 + 0x10) = puVar3;
            *(int *)(iVar5 + 0x12) = iVar4;
            if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x10) != 0) {
              uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x10);
              *(undefined4 *)((int)uVar2 + 0x14) = 0;
              puVar3 = FUN_1158_0000(5,0x16,0x2e);
              uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
              iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
              *(undefined2 *)(iVar5 + 0x14) = puVar3;
              *(int *)(iVar5 + 0x16) = iVar4;
              if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x14) != 0) {
                uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x14);
                *(undefined4 *)((int)uVar2 + 0x14) = 0;
                puVar3 = FUN_1158_0000(5,0x16,0x2e);
                uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                *(undefined2 *)(iVar5 + 0x18) = puVar3;
                *(int *)(iVar5 + 0x1a) = iVar4;
                if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x18) != 0) {
                  uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x18);
                  *(undefined4 *)((int)uVar2 + 0x14) = 0;
                  puVar3 = FUN_1158_0000(5,0x16,0x2e);
                  uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                  iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                  *(undefined2 *)(iVar5 + 0x1c) = puVar3;
                  *(int *)(iVar5 + 0x1e) = iVar4;
                  if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x1c) != 0) {
                    uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x1c)
                    ;
                    *(undefined4 *)((int)uVar2 + 0x14) = 0;
                    puVar3 = FUN_1158_0000(5,0x16,0x2e);
                    uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                    iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                    *(undefined2 *)(iVar5 + 0x20) = puVar3;
                    *(int *)(iVar5 + 0x22) = iVar4;
                    if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x20) != 0) {
                      uVar2 = *(undefined4 *)
                               *(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x20);
                      *(undefined4 *)((int)uVar2 + 0x14) = 0;
                      puVar3 = FUN_1158_0000(5,0x16,0x2e);
                      uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                      iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                      *(undefined2 *)(iVar5 + 0x24) = puVar3;
                      *(int *)(iVar5 + 0x26) = iVar4;
                      if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x24) != 0) {
                        uVar2 = *(undefined4 *)
                                 *(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x24);
                        *(undefined4 *)((int)uVar2 + 0x14) = 0;
                        puVar3 = FUN_1158_0000(5,0x16,0x2e);
                        uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                        iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                        *(undefined2 *)(iVar5 + 0x28) = puVar3;
                        *(int *)(iVar5 + 0x2a) = iVar4;
                        if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x28) != 0) {
                          uVar2 = *(undefined4 *)
                                   *(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x28);
                          *(undefined4 *)((int)uVar2 + 0x14) = 0;
                          puVar3 = FUN_1158_0000(5,0x16,0x2e);
                          uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                          iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                          *(undefined2 *)(iVar5 + 0x2c) = puVar3;
                          *(int *)(iVar5 + 0x2e) = iVar4;
                          if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x2c) != 0) {
                            uVar2 = *(undefined4 *)
                                     *(undefined4 *)((int)*(undefined4 *)DAT_1628_03e0 + 0x2c);
                            *(undefined4 *)((int)uVar2 + 0x14) = 0;
                            puVar3 = FUN_1158_0000(5,8,0x1c);
                            uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                            iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                            *(undefined2 *)(iVar5 + 0x30) = puVar3;
                            *(int *)(iVar5 + 0x32) = iVar4;
                            if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x30) != 0) {
                              puVar3 = FUN_1158_0000(5,8,0x1c);
                              uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10);
                              iVar5 = (int)*(undefined4 *)DAT_1628_03e0;
                              *(undefined2 *)(iVar5 + 0x34) = puVar3;
                              *(int *)(iVar5 + 0x36) = iVar4;
                              if (*(long *)((int)*(undefined4 *)DAT_1628_03e0 + 0x34) != 0) {
                                FUN_1580_0e90((undefined2 *)
                                              ((int)*(undefined4 *)DAT_1628_03e0 + 0x38),
                                              (int)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10),
                                              (char *)s_M6100__MATH___floating_point_err_1628_23fc +
                                              0x3a,(uint *)&UINT_1628_1620,(uint *)&DAT_1628_2686,
                                              (uint *)&UINT_1628_1620,
                                              (int *)CONCAT22(param_2,param_1));
                                puVar1 = (undefined2 *)
                                         *(undefined2 **)*(undefined4 *)(*DAT_1628_03e0 + 0x38);
                                (*(code *)*puVar1)();
                                FUN_1580_0e90((undefined2 *)
                                              ((int)*(undefined4 *)DAT_1628_03e0 + 0x40),
                                              (int)((ulong)*(undefined4 *)DAT_1628_03e0 >> 0x10),
                                              (char *)s_M6111__MATH___floating_point_err_1628_23c3 +
                                              0x13,(uint *)&UINT_1628_1620,(uint *)0x2736,
                                              (uint *)&UINT_1628_1620,
                                              (int *)CONCAT22(param_2,param_1));
                                puVar1 = (undefined2 *)
                                         *(undefined2 **)*(undefined4 *)(*DAT_1628_03e0 + 0x40);
                                (*(code *)*puVar1)();
                                goto LAB_15d8_aa37;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar6 = 2;
  local_4 = 0x8004;
LAB_15d8_aa37:
  return CONCAT22(local_4,uVar6);
}


