
/* ==== FUN_1600_b146 @ 1600:b146 ==== 
 * signature: long __stdcall16far FUN_1600_b146(undefined4 * param_1, long * param_2, long * param_3)
 * body: 1600:b146-1600:b1d2;1600:b1d4-1600:b2df
 */

long __stdcall16far FUN_1600_b146(undefined4 *param_1,long *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint in_DX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  byte local_130;
  undefined1 local_12f [261];
  undefined1 local_2a [6];
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined2 local_c;
  uint local_8;
  long local_6;
  
  local_6 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_18 = 0;
  piVar4 = (int *)FUN_12d0_0c52();
  uVar5 = FUN_1580_0e90((undefined2 *)&local_14,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar4));
  local_8 = in_DX | uVar5;
  lVar10 = CONCAT22(in_DX,uVar5);
  if (local_8 == 0) {
    piVar4 = (int *)FUN_12d0_0c52();
    uVar5 = FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(local_8,piVar4));
    lVar10 = CONCAT22(local_8,uVar5);
    if (local_8 == 0 && uVar5 == 0) {
      if ((int)((long *)param_3)[1] == 4) {
        FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,&local_130),(long *)param_3,param_3._2_2_);
      }
      else {
        FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_130),param_3);
      }
      puVar3 = (undefined2 *)((int)*local_10 + 0x1c);
      lVar10 = (*(code *)*puVar3)((uint *)&UINT_1628_1608,(undefined4 *)local_10,
                                  (int)((ulong)local_10 >> 0x10),local_12f);
      local_8 = (uint)((ulong)lVar10 >> 0x10);
      if (lVar10 == 0) {
        FUN_1120_0bea(0x12,(undefined2 *)CONCAT22(unaff_SS,local_2a));
        local_2a._0_2_ = local_c;
        local_2a._2_4_ = 0;
        local_24 = 1;
        local_22 = 0;
        local_20 = 0xffffffff;
        local_1c = 0;
        if (param_1 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)local_2a;
          uVar9 = (undefined2)((ulong)param_1 >> 0x10);
          puVar8 = (undefined4 *)param_1;
          for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar1;
          }
          *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
        }
        lVar10 = FUN_1600_afaa(param_2,(undefined1 *)CONCAT22(unaff_SS,local_2a),(long *)param_3,
                               param_3._2_2_);
        local_8 = (uint)((ulong)lVar10 >> 0x10);
        if (lVar10 == 0) goto LAB_1600_b2a8;
      }
    }
  }
  local_6 = lVar10;
  local_8 = (uint)((ulong)local_6 >> 0x10);
  if ((param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar3)();
    *param_2 = 0;
  }
LAB_1600_b2a8:
  if (local_14 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar3)();
  }
  if (local_10 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar3)();
  }
  return local_6;
}


