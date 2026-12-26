
/* ==== FUN_1600_c37c @ 1600:c37c ==== 
 * signature: ulong __stdcall16far FUN_1600_c37c(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1600:c37c-1600:c4f4;1600:c4f6-1600:c532;1600:c534-1600:c60a
 */

ulong __stdcall16far
FUN_1600_c37c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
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
  long *local_28;
  long *local_24;
  long *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined2 local_e;
  undefined4 local_c;
  undefined1 local_7 [3];
  uint local_4;
  
  local_c = 0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_7[0] = 1;
  local_1c = (undefined4 *)0x0;
  local_24 = (long *)0x0;
  local_28 = (long *)0x0;
  local_20 = (long *)0x0;
  piVar3 = (int *)FUN_12d0_0c52();
  uVar4 = FUN_1580_0e90((undefined2 *)&local_18,unaff_SS,0x2996,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar3));
  lVar6 = CONCAT22(in_DX,uVar4);
  if (in_DX == 0 && uVar4 == 0) {
    puVar1 = (undefined2 *)((int)*local_18 + 0xc);
    lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_18,
                               (int)((ulong)local_18 >> 0x10),&local_14);
    local_4 = (uint)((ulong)lVar6 >> 0x10);
    if (lVar6 == 0) {
      puVar1 = (undefined2 *)((int)*local_14 + 0x18);
      lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                 (int)((ulong)local_14 >> 0x10),6,local_7);
      local_4 = (uint)((ulong)lVar6 >> 0x10);
      uVar4 = local_4 | (uint)lVar6;
      if (uVar4 == 0) {
        piVar3 = (int *)FUN_12d0_0c52();
        uVar5 = FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,
                              (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f,
                              (uint *)&UINT_1628_1620,(uint *)0x28c6,(uint *)&UINT_1628_1620,
                              (int *)CONCAT22(uVar4,piVar3));
        lVar6 = CONCAT22(uVar4,uVar5);
        if (uVar4 == 0 && uVar5 == 0) {
          puVar1 = (undefined2 *)((int)*local_1c + 0xc);
          local_4 = uVar4;
          lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_1c,
                                     (int)((ulong)local_1c >> 0x10),local_14);
          local_4 = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 == 0) {
            puVar1 = (undefined2 *)((int)*param_4 + 0x38);
            lVar6 = (*(code *)*puVar1)();
            local_4 = (uint)((ulong)lVar6 >> 0x10);
            lVar2 = lVar6;
            if (lVar6 != 0) goto LAB_1600_c58e;
            puVar1 = (undefined2 *)((int)*local_14 + 0x14);
            lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                       (int)((ulong)local_14 >> 0x10),8,&local_24);
            local_4 = (uint)((ulong)lVar6 >> 0x10);
            if (lVar6 == 0) {
              puVar1 = (undefined2 *)((int)*local_14 + 0x14);
              lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                         (int)((ulong)local_14 >> 0x10),8,&local_28);
              local_4 = (uint)((ulong)lVar6 >> 0x10);
              if (lVar6 == 0) {
                puVar1 = (undefined2 *)((int)*local_14 + 0x14);
                lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                                           (int)((ulong)local_14 >> 0x10),8,&local_20);
                local_e = (undefined2)((ulong)lVar6 >> 0x10);
                if (lVar6 == -0x7ffbffd6) {
                  local_20 = (long *)0x0;
                }
                else {
                  local_4 = local_e;
                  if (lVar6 != 0) goto LAB_1600_c4ed;
                }
                if (param_3 != (undefined4 *)0x0) {
                  *param_3 = local_24;
                  local_24 = (long *)0x0;
                }
                if (param_2 != (undefined4 *)0x0) {
                  *param_2 = local_28;
                  local_28 = (long *)0x0;
                }
                lVar2 = local_c;
                lVar6 = CONCAT22(local_4,(undefined2)local_c);
                if (param_1 != (undefined4 *)0x0) {
                  *param_1 = local_20;
                  local_20 = (long *)0x0;
                  lVar6 = CONCAT22(local_4,(undefined2)local_c);
                }
                goto LAB_1600_c58e;
              }
            }
          }
        }
      }
    }
  }
LAB_1600_c4ed:
  local_4 = (uint)((ulong)lVar6 >> 0x10);
  local_c = CONCAT22(local_4,(undefined2)local_c);
  lVar2 = local_c;
LAB_1600_c58e:
  local_c = lVar2;
  local_4 = (uint)((ulong)lVar6 >> 0x10);
  if (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar1)();
  }
  if (local_1c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar1)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar1)();
  }
  if (local_20 != (long *)0x0) {
    FUN_1058_0774(local_20);
  }
  if (local_24 != (long *)0x0) {
    FUN_1058_0774(local_24);
  }
  if (local_28 != (long *)0x0) {
    FUN_1058_0774(local_28);
  }
  return CONCAT22(local_c._2_2_,(int)lVar6);
}


