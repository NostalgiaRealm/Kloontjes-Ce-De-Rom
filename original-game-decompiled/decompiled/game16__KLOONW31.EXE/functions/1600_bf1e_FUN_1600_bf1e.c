
/* ==== FUN_1600_bf1e @ 1600:bf1e ==== 
 * signature: ulong __stdcall16far FUN_1600_bf1e(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1600:bf1e-1600:c002;1600:c004-1600:c060;1600:c062-1600:c09e;1600:c0a0-1600:c17c
 */

ulong __stdcall16far
FUN_1600_bf1e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int in_DX;
  undefined2 unaff_SS;
  long lVar6;
  long *local_26;
  long *local_22;
  undefined4 *local_1e;
  undefined4 *local_1a;
  undefined4 *local_16;
  undefined4 *local_12;
  undefined2 local_c;
  undefined4 local_a;
  uint local_4;
  
  local_a = 0;
  local_16 = (undefined4 *)0x0;
  local_12 = (undefined4 *)0x0;
  local_1a = (undefined4 *)0x0;
  local_26 = (long *)0x0;
  local_1e = (undefined4 *)0x0;
  local_22 = (long *)0x0;
  piVar3 = (int *)FUN_12d0_0c52();
  uVar4 = FUN_1580_0e90((undefined2 *)&local_16,unaff_SS,0x2996,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar3));
  lVar6 = CONCAT22(in_DX,uVar4);
  if (in_DX == 0 && uVar4 == 0) {
    puVar1 = (undefined2 *)((int)*local_16 + 0xc);
    lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_16,
                               (int)((ulong)local_16 >> 0x10),&local_12);
    local_4 = (uint)((ulong)lVar6 >> 0x10);
    uVar4 = local_4 | (uint)lVar6;
    if (uVar4 == 0) {
      piVar3 = (int *)FUN_12d0_0c52();
      uVar5 = FUN_1580_0e90((undefined2 *)&local_1a,unaff_SS,
                            (char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0xe,
                            (uint *)&UINT_1628_1620,(uint *)0x28c6,(uint *)&UINT_1628_1620,
                            (int *)CONCAT22(uVar4,piVar3));
      lVar6 = CONCAT22(uVar4,uVar5);
      if (uVar4 == 0 && uVar5 == 0) {
        puVar1 = (undefined2 *)((int)*local_1a + 0xc);
        local_4 = uVar4;
        lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_1a,
                                   (int)((ulong)local_1a >> 0x10),local_12);
        local_4 = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 == 0) {
          puVar1 = (undefined2 *)((int)*param_4 + 0x38);
          lVar6 = (*(code *)*puVar1)();
          local_4 = (uint)((ulong)lVar6 >> 0x10);
          lVar2 = lVar6;
          if (lVar6 != 0) goto LAB_1600_c0fa;
          puVar1 = (undefined2 *)((int)*local_12 + 0x14);
          lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_12,
                                     (int)((ulong)local_12 >> 0x10),8,&local_26);
          local_4 = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 == 0) {
            puVar1 = (undefined2 *)((int)*local_12 + 0x14);
            lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_12,
                                       (int)((ulong)local_12 >> 0x10),8,&local_1e);
            local_4 = (uint)((ulong)lVar6 >> 0x10);
            if (lVar6 == 0) {
              puVar1 = (undefined2 *)((int)*local_12 + 0x14);
              lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_12,
                                         (int)((ulong)local_12 >> 0x10),8,&local_22);
              local_c = (undefined2)((ulong)lVar6 >> 0x10);
              if (lVar6 == -0x7ffbffd6) {
                local_22 = (long *)0x0;
              }
              else {
                local_4 = local_c;
                if (lVar6 != 0) goto LAB_1600_c059;
              }
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = local_26;
                local_26 = (long *)0x0;
              }
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = local_1e;
                local_1e = (undefined4 *)0x0;
              }
              lVar2 = local_a;
              lVar6 = CONCAT22(local_4,(undefined2)local_a);
              if (param_1 != (undefined4 *)0x0) {
                *param_1 = local_22;
                local_22 = (long *)0x0;
                lVar6 = CONCAT22(local_4,(undefined2)local_a);
              }
              goto LAB_1600_c0fa;
            }
          }
        }
      }
    }
  }
LAB_1600_c059:
  local_4 = (uint)((ulong)lVar6 >> 0x10);
  local_a = CONCAT22(local_4,(undefined2)local_a);
  lVar2 = local_a;
LAB_1600_c0fa:
  local_a = lVar2;
  local_4 = (uint)((ulong)lVar6 >> 0x10);
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)();
  }
  if (local_1a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1a + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  if (local_22 != (long *)0x0) {
    FUN_1058_0774(local_22);
  }
  if (local_26 != (long *)0x0) {
    FUN_1058_0774(local_26);
  }
  if (local_1e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1e + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_a._2_2_,(int)lVar6);
}


