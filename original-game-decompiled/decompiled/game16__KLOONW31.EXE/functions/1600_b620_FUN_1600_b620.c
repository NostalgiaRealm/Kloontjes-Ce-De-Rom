
/* ==== FUN_1600_b620 @ 1600:b620 ==== 
 * signature: ulong __stdcall16far FUN_1600_b620(char * param_1, undefined2 * param_2, undefined4 * param_3, int param_4, undefined4 param_5, undefined4 param_6, uint * param_7)
 * body: 1600:b620-1600:b6be;1600:b6c0-1600:b9b5
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

ulong __stdcall16far
FUN_1600_b620(char *param_1,undefined2 *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
             undefined4 param_6,uint *param_7)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  uint *puVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  long lVar8;
  char local_148 [262];
  undefined2 local_42;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  long local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  uint uStack_4;
  
  local_c = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  if (param_2 == (undefined2 *)0x0) {
    local_6 = 1;
    uVar7 = 0x80040001;
    local_c = 0x80040000;
    goto LAB_1600_b911;
  }
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,0x2996,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  uVar7 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_1c + 0xc);
      uVar7 = (*(code *)*puVar1)();
      uStack_4 = (uint)(uVar7 >> 0x10);
      if (uVar7 != 0) goto LAB_1600_b8e4;
    }
    else {
      puVar1 = (undefined2 *)((int)*param_3 + 4);
      uStack_4 = in_DX;
      (*(code *)*puVar1)();
      *param_2 = param_3;
      ((undefined2 *)param_2)[1] = param_4;
    }
    if (param_1 == (char *)0x0) {
      param_1 = (char *)CONCAT22(unaff_SS,local_148);
    }
    iVar5 = (int)((ulong)param_1 >> 0x10);
    uVar4 = (uint)((ulong)param_6 >> 0x10);
    uVar7 = FUN_1600_cf50((char *)param_1,iVar5,&local_14,unaff_SS,(int)param_6,uVar4,1,param_5);
    uStack_4 = (uint)(uVar7 >> 0x10);
    uVar3 = uStack_4 | (uint)uVar7;
    if (uVar3 == 0) {
      piVar2 = (int *)FUN_12d0_0c52();
      uVar4 = FUN_1580_0e90((undefined2 *)&local_18,unaff_SS,(int)param_6,uVar4,(uint *)param_7,
                            (int)((ulong)param_7 >> 0x10),(int *)CONCAT22(uVar3,piVar2));
      uVar7 = CONCAT22(uVar3,uVar4);
      if (uVar3 == 0 && uVar4 == 0) {
        puVar1 = (undefined2 *)((int)*local_18 + 0xc);
        uStack_4 = uVar3;
        uVar7 = (*(code *)*puVar1)();
        uStack_4 = (uint)(uVar7 >> 0x10);
        uVar3 = uStack_4 | (uint)uVar7;
        if (uVar3 == 0) {
          piVar2 = (int *)FUN_12d0_0c52();
          uVar4 = FUN_1580_0e90((undefined2 *)&local_20,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                                (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar3,piVar2)
                               );
          uVar7 = CONCAT22(uVar3,uVar4);
          if (uVar3 == 0 && uVar4 == 0) {
            puVar1 = (undefined2 *)((int)*local_20 + 0xc);
            uStack_4 = uVar3;
            uVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_20,
                                       (int)((ulong)local_20 >> 0x10),
                                       (char *)CONCAT22(iVar5,(char *)param_1 + 1),&local_8);
            uStack_4 = (uint)(uVar7 >> 0x10);
            uVar3 = uStack_4 | (uint)uVar7;
            if (uVar3 == 0) {
              local_42 = local_8;
              local_40 = 0;
              local_3c = 1;
              local_3a = 0;
              local_38 = 0xffffffff;
              local_34 = 0;
              piVar2 = (int *)FUN_12d0_0c52();
              puVar6 = (uint *)&UINT_1628_1580;
              uVar4 = FUN_1580_0e90((undefined2 *)&local_24,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                                    (uint *)0x28d6,(uint *)&UINT_1628_1620,
                                    (int *)CONCAT22(uVar3,piVar2));
              uVar7 = CONCAT22(uVar3,uVar4);
              if (uVar3 == 0 && uVar4 == 0) {
                puVar1 = (undefined2 *)((int)*local_24 + 0x24);
                uStack_4 = uVar3;
                uVar7 = (*(code *)*puVar1)();
                uStack_4 = (uint)(uVar7 >> 0x10);
                if (uVar7 == 0) {
                  lVar8 = (*(code *)*(undefined2 *)(undefined2 *)*local_28)
                                    ((uint *)&UINT_1628_1580,(undefined4 *)local_28,
                                     (int)((ulong)local_28 >> 0x10),0x2816,(uint *)&UINT_1628_1620,
                                     &local_10);
                  if (lVar8 == 0) {
                    puVar1 = (undefined2 *)((int)*local_10 + 0xc);
                    uVar7 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_10,
                                               (int)((ulong)local_10 >> 0x10),0,1);
                    uStack_4 = (uint)(uVar7 >> 0x10);
                    if (uVar7 == 0) {
                      do {
                        puVar1 = (undefined2 *)((int)*local_10 + 0x28);
                        lVar8 = (*(code *)*puVar1)();
                        uStack_4 = (uint)((ulong)lVar8 >> 0x10);
                        if (lVar8 == 0) {
                          puVar1 = (undefined2 *)((int)*local_10 + 0x3c);
                          lVar8 = (*(code *)*puVar1)();
                        }
                        uStack_4 = (uint)((ulong)lVar8 >> 0x10);
                        if ((lVar8 == -0x7ffbed20) || ((lVar8 == 0 && (local_30 != local_2c)))) {
                          puVar6 = (uint *)&UINT_1628_1608;
                          iVar5 = FUN_1608_18d0();
                          lVar8 = (long)iVar5;
                          if (iVar5 == 0) {
                            lVar8 = -0x7ffbed20;
                          }
                        }
                        uStack_4 = (uint)((ulong)lVar8 >> 0x10);
                      } while (lVar8 == -0x7ffbed20);
                      puVar1 = (undefined2 *)((int)*local_10 + 0x10);
                      uVar7 = (*(code *)*puVar1)();
                      uStack_4 = (uint)(uVar7 >> 0x10);
                      if (uVar7 == 0) goto LAB_1600_b8ee;
                    }
                  }
                  else {
LAB_1600_b8ee:
                    puVar1 = (undefined2 *)((int)*local_14 + 0x38);
                    uVar7 = (*(code *)*puVar1)(puVar6,(undefined4 *)local_14,
                                               (int)((ulong)local_14 >> 0x10),local_18,param_6);
                    if (uVar7 == 0) {
                      uVar7 = local_c & 0xffff;
                      goto LAB_1600_b911;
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
LAB_1600_b8e4:
  uStack_4 = (uint)(uVar7 >> 0x10);
  local_c = CONCAT22(uStack_4,(undefined2)local_c);
LAB_1600_b911:
  uStack_4 = (uint)(uVar7 >> 0x10);
  if (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar1)();
  }
  if (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar1)();
  }
  if (local_1c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar1)();
  }
  if (local_20 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_20 + 8);
    (*(code *)*puVar1)();
  }
  if (local_24 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_24 + 8);
    (*(code *)*puVar1)();
  }
  if (local_10 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar1)();
  }
  if (local_28 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_28 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_c._2_2_,(int)uVar7);
}


