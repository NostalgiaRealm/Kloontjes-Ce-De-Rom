
/* ==== FUN_1600_d39c @ 1600:d39c ==== 
 * signature: undefined2 __stdcall16far FUN_1600_d39c(byte * param_1, byte * param_2, undefined2 param_3, long * param_4, undefined4 param_5)
 * body: 1600:d39c-1600:d3d8;1600:d3da-1600:d53e;1600:d540-1600:d6c8;1600:d6ca-1600:d76a
 */

undefined2 __stdcall16far
FUN_1600_d39c(byte *param_1,byte *param_2,undefined2 param_3,long *param_4,undefined4 param_5)

{
  char *pcVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined2 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined2 uVar10;
  uint *puVar11;
  undefined2 unaff_SS;
  int *piVar12;
  long lVar13;
  byte local_160;
  char local_15f [261];
  undefined4 local_5a [10];
  byte local_32;
  undefined4 *local_2e;
  long local_2a;
  undefined4 *local_26;
  undefined4 *local_22;
  undefined4 *local_1e;
  byte local_19;
  long local_18;
  undefined4 local_12;
  ulong local_e;
  undefined4 local_a;
  undefined2 local_6;
  uint uStack_4;
  
  local_12 = 0;
  local_2e = (undefined4 *)0x0;
  local_22 = (undefined4 *)0x0;
  local_1e = (undefined4 *)0x0;
  local_26 = (undefined4 *)0x0;
  local_19 = 0;
  if (param_4 == (long *)0x0) {
    local_6 = 1;
    uVar10 = 1;
LAB_1600_d3ce:
    lVar13 = CONCAT22(0x8004,uVar10);
    local_12 = CONCAT22(0x8004,(undefined2)local_12);
    lVar3 = local_12;
  }
  else {
    piVar12 = FUN_1178_0e00(2,0x28);
    uStack_4 = (uint)((ulong)piVar12 >> 0x10);
    uVar10 = (undefined2)((ulong)param_4 >> 0x10);
    *(int **)param_4 = (int *)piVar12;
    *(int *)((int)(long *)param_4 + 2) = uStack_4;
    if (uStack_4 == 0 && (int)*param_4 == 0) {
      local_6 = 2;
      uVar10 = 2;
      goto LAB_1600_d3ce;
    }
    local_18 = 10;
    local_a = 0;
    piVar5 = (int *)FUN_12d0_0c52();
    puVar11 = (uint *)&UINT_1628_1580;
    uVar6 = FUN_1580_0e90((undefined2 *)&local_2e,unaff_SS,0x2966,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uStack_4,piVar5));
    lVar13 = CONCAT22(uStack_4,uVar6);
    lVar3 = lVar13;
    if (uStack_4 == 0 && uVar6 == 0) {
      puVar2 = (undefined2 *)((int)*local_2e + 0x10);
      lVar13 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_2e,
                                  (int)((ulong)local_2e >> 0x10),0,1,param_5,&local_22);
      uStack_4 = (uint)((ulong)lVar13 >> 0x10);
      uVar4 = local_6;
      if (lVar13 == 0) {
        puVar2 = (undefined2 *)((int)*local_22 + 0x14);
        lVar13 = (*(code *)*puVar2)();
        uStack_4 = (uint)((ulong)lVar13 >> 0x10);
        lVar3 = lVar13;
        if (lVar13 == 0) {
          param_2[1] = 0;
          *param_2 = 0;
          puVar2 = (undefined2 *)((int)*local_22 + 0xc);
          lVar13 = (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_22,
                                      (int)((ulong)local_22 >> 0x10),1,&local_1e);
          if (lVar13 == 0) {
            local_e = 0x28;
            do {
              puVar2 = (undefined2 *)((int)*local_1e + 0x10);
              (*(code *)*puVar2)();
              puVar2 = (undefined2 *)((int)*local_26 + 0x18);
              lVar13 = (*(code *)*puVar2)(puVar11,(undefined4 *)local_26,
                                          (int)((ulong)local_26 >> 0x10),10,&local_2a);
              uStack_4 = (int)((ulong)lVar13 >> 0x10);
              lVar3 = lVar13;
              if (lVar13 != 0) goto LAB_1600_d6d5;
              if (local_18 <= local_a + local_2a) {
                local_18 = local_18 + 10;
                local_e = local_e + 0x28;
                piVar12 = FUN_1178_0e00(2,local_e);
                uStack_4 = (uint)((ulong)piVar12 >> 0x10);
                if (uStack_4 == 0 && (int *)piVar12 == (int *)0x0) {
                  lVar13 = -0x7ffbfffe;
                  uVar4 = local_6;
                  goto LAB_1600_d6d2;
                }
                FUN_1120_0a98(CONCAT22((local_a._2_2_ * 2 +
                                       (uint)CARRY2((uint)local_a,(uint)local_a)) * 2 +
                                       (uint)CARRY2((uint)local_a * 2,(uint)local_a * 2),
                                       (uint)local_a * 4),piVar12,(undefined2 *)*param_4);
                FUN_1170_0052(*param_4);
                *(int **)param_4 = (int *)piVar12;
                *(int *)((int)(long *)param_4 + 2) = uStack_4;
              }
              if (0 < local_2a) {
                iVar7 = (uint)local_a << 2;
                do {
                  local_2a = local_2a + -1;
                  lVar13 = local_2a;
                  *(undefined4 *)(iVar7 + (int)*param_4) = local_5a[(int)local_2a];
                  iVar7 = iVar7 + 4;
                  local_a = local_a + 1;
                  local_2a = lVar13;
                } while (0 < local_2a);
              }
              puVar2 = (undefined2 *)((int)*local_26 + 0x20);
              lVar13 = (*(code *)*puVar2)();
              uStack_4 = (uint)((ulong)lVar13 >> 0x10);
              uVar4 = local_6;
              if (lVar13 != 0) goto LAB_1600_d6d2;
              pcVar8 = local_15f;
              uVar6 = 0xffff;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                pcVar1 = pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (*pcVar1 != '\0');
              FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_160),local_15f + ~uVar6,unaff_SS)
              ;
              if (*param_2 == 0xff) {
                uVar6 = 0xffff;
                pbVar9 = param_2;
                do {
                  pbVar9 = pbVar9 + 1;
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                } while (*pbVar9 != 0);
                uVar6 = ~uVar6 - 1;
                uStack_4 = uVar6;
              }
              else {
                uVar6 = (uint)*param_2;
              }
              if (uVar6 != 0) {
                FUN_1608_28c4(0x104,(byte *)CONCAT22(param_3,param_2),(byte *)0x16280be6);
              }
              puVar11 = (uint *)&UINT_1628_1608;
              FUN_1608_28c4(0x104,(byte *)CONCAT22(param_3,param_2),
                            (byte *)CONCAT22(unaff_SS,&local_160));
              puVar2 = (undefined2 *)((int)*local_1e + 0x14);
              lVar13 = (*(code *)*puVar2)();
              uStack_4 = (uint)((ulong)lVar13 >> 0x10);
              uVar4 = (int)lVar13;
              if (lVar13 != 0) goto LAB_1600_d6d2;
              local_19 = local_19 | local_32 & 1;
              puVar2 = (undefined2 *)((int)*local_26 + 8);
              (*(code *)*puVar2)();
              local_26 = (undefined4 *)0x0;
              puVar2 = (undefined2 *)((int)*local_1e + 8);
              (*(code *)*puVar2)();
              local_1e = (undefined4 *)0x0;
              puVar2 = (undefined2 *)((int)*local_22 + 0xc);
              lVar13 = (*(code *)*puVar2)((uint *)&UINT_1628_1608,(undefined4 *)local_22,
                                          (int)((ulong)local_22 >> 0x10),1,&local_1e);
            } while (lVar13 == 0);
          }
          if (param_1 != (byte *)0x0) {
            *param_1 = local_19;
          }
          lVar13 = CONCAT22(uStack_4,(undefined2)local_12);
          goto LAB_1600_d708;
        }
      }
      else {
LAB_1600_d6d2:
        local_6 = uVar4;
        uStack_4 = (uint)((ulong)lVar13 >> 0x10);
        local_12 = CONCAT22(uStack_4,(undefined2)local_12);
        lVar3 = local_12;
      }
    }
  }
LAB_1600_d6d5:
  local_12 = lVar3;
  uStack_4 = (uint)((ulong)lVar13 >> 0x10);
  if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
    FUN_1170_0052(*param_4);
    lVar13 = CONCAT22(uStack_4,(int)lVar13);
    *param_4 = 0;
  }
LAB_1600_d708:
  uStack_4 = (uint)((ulong)lVar13 >> 0x10);
  if (local_22 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_22 + 8);
    (*(code *)*puVar2)();
  }
  if (local_26 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_26 + 8);
    (*(code *)*puVar2)();
  }
  if (local_1e != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_1e + 8);
    (*(code *)*puVar2)();
  }
  if (local_2e != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_2e + 8);
    (*(code *)*puVar2)();
  }
  return (int)lVar13;
}


