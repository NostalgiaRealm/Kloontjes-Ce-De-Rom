
/* ==== FUN_1600_d188 @ 1600:d188 ==== 
 * signature: ulong __stdcall16far FUN_1600_d188(long param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4, uint param_5, undefined4 param_6)
 * body: 1600:d188-1600:d39b
 */

ulong __stdcall16far
FUN_1600_d188(long param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,uint param_5,
             undefined4 param_6)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 *local_22;
  undefined4 *local_1e;
  undefined4 *local_1a;
  undefined4 *local_16;
  uint local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_10 = param_5;
  local_1e = (undefined4 *)0x0;
  local_22 = (undefined4 *)0x0;
  local_1a = (undefined4 *)0x0;
  local_16 = (undefined4 *)0x0;
  local_c = 0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_1e,unaff_SS,0x2966,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(param_5,piVar2));
  lVar5 = CONCAT22(param_5,uVar3);
  uVar3 = param_5 | uVar3;
  if (uVar3 == 0) {
    local_6._2_2_ = param_5;
    piVar2 = (int *)FUN_12d0_0c52();
    uVar4 = FUN_1580_0e90((undefined2 *)&local_22,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar3,piVar2));
    lVar5 = CONCAT22(uVar3,uVar4);
    if (uVar3 == 0 && uVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_1e + 0xc);
      local_6._2_2_ = uVar3;
      lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_1e,
                                 (int)((ulong)local_1e >> 0x10),param_6,param_4,local_10,&local_1a);
      local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        puVar1 = (undefined2 *)((int)*local_1a + 0x14);
        lVar5 = (*(code *)*puVar1)();
        if (lVar5 == 0) {
          local_6._2_2_ = 0;
          if (param_1 != 0) {
            puVar1 = (undefined2 *)((int)*local_22 + 0xc);
            local_6._2_2_ = (int)((ulong)lVar5 >> 0x10);
            lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_22,
                                       (int)((ulong)local_22 >> 0x10),param_1,&local_c);
            local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
            if (lVar5 != 0) goto LAB_1600_d26d;
          }
          do {
            puVar1 = (undefined2 *)((int)*local_1a + 0xc);
            lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_1a,
                                       (int)((ulong)local_1a >> 0x10),1,&local_16);
            if (lVar5 != 0) {
              lVar5 = -0x7ffbfffc;
              goto LAB_1600_d336;
            }
            if (local_c != 0) {
              puVar1 = (undefined2 *)((int)*local_16 + 0x10);
              lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_16,
                                         (int)((ulong)local_16 >> 0x10),&local_e);
              local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 != 0) goto LAB_1600_d26d;
              if (local_c != local_e) {
                puVar1 = (undefined2 *)((int)*local_16 + 8);
                (*(code *)*puVar1)();
                local_16 = (undefined4 *)0x0;
              }
            }
          } while (local_16 == (undefined4 *)0x0);
          puVar1 = (undefined2 *)((int)*local_16 + 0x1c);
          local_6 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_16,
                                       (int)((ulong)local_16 >> 0x10),param_3,param_2);
          lVar5 = local_6;
          if (local_6 == 0) {
            puVar1 = (undefined2 *)((int)*local_16 + 8);
            (*(code *)*puVar1)();
            local_16 = (undefined4 *)0x0;
            lVar5 = CONCAT22(local_6._2_2_,(undefined2)local_a);
          }
          else {
LAB_1600_d336:
            local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
            local_6._0_2_ = (undefined2)lVar5;
            local_a = CONCAT22(local_6._2_2_,(undefined2)local_a);
          }
          goto LAB_1600_d339;
        }
      }
    }
  }
LAB_1600_d26d:
  local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
  local_a = CONCAT22(local_6._2_2_,(undefined2)local_a);
LAB_1600_d339:
  local_6._2_2_ = (uint)((ulong)lVar5 >> 0x10);
  if (local_1a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1a + 8);
    (*(code *)*puVar1)();
  }
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)();
  }
  if (local_1e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1e + 8);
    (*(code *)*puVar1)();
  }
  if (local_22 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_22 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_a._2_2_,(int)lVar5);
}


