
/* ==== FUN_1600_a962 @ 1600:a962 ==== 
 * signature: undefined4 * __stdcall16far FUN_1600_a962(undefined4 * param_1, long * param_2, undefined4 param_3)
 * body: 1600:a962-1600:a9d4;1600:a9d6-1600:ab0c;1600:ab0e-1600:ab47
 */

undefined4 * __stdcall16far FUN_1600_a962(undefined4 *param_1,long *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 in_DX;
  uint extraout_DX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  undefined1 local_26 [6];
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  uint uStack_4;
  
  local_a = (undefined4 *)0x0;
  piVar4 = (int *)FUN_1010_0052(param_3);
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_2 == (long *)0x0) {
LAB_1600_a990:
    local_6 = 1;
    puVar11 = (undefined4 *)0x80040001;
    local_a = (undefined4 *)CONCAT22(0x8004,(undefined4 *)local_a);
    puVar1 = local_a;
  }
  else {
    *param_2 = 0;
    uStack_4 = in_DX;
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(in_DX,piVar4));
    if (cVar3 == '\0') {
      if (*(long *)(piVar4 + 0xc) == 0) goto LAB_1600_a990;
      uVar7 = extraout_DX;
      piVar4 = (int *)FUN_12d0_0c52();
      puVar5 = (undefined4 *)
               FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                             (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar7,piVar4));
      puVar11 = (undefined4 *)CONCAT22(uVar7,puVar5);
      uVar8 = uVar7 | (uint)puVar5;
      if (uVar8 == 0) {
        uStack_4 = uVar7;
        piVar4 = (int *)FUN_12d0_0c52();
        puVar5 = (undefined4 *)
                 FUN_1580_0e90((undefined2 *)&local_14,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                               (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar8,piVar4))
        ;
        puVar11 = (undefined4 *)CONCAT22(uVar8,puVar5);
        if (uVar8 == 0 && puVar5 == (undefined4 *)0x0) {
          puVar2 = (undefined2 *)((int)*local_14 + 0xc);
          uStack_4 = uVar8;
          (*(code *)*puVar2)();
          local_26._0_2_ = local_c;
          local_26._2_4_ = 0;
          local_20 = 1;
          local_1e = 0;
          local_1c = 0xffffffff;
          local_18 = 0;
          if (param_1 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)local_26;
            uVar10 = (undefined2)((ulong)param_1 >> 0x10);
            puVar9 = (undefined4 *)param_1;
            for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              puVar1 = puVar9;
              puVar9 = puVar9 + 1;
              puVar11 = puVar5;
              puVar5 = puVar5 + 1;
              *puVar1 = *puVar11;
            }
            *(undefined2 *)puVar9 = *(undefined2 *)puVar5;
          }
          puVar2 = (undefined2 *)((int)*local_10 + 0xc);
          puVar11 = (undefined4 *)(*(code *)*puVar2)();
          uStack_4 = (uint)((ulong)puVar11 >> 0x10);
          puVar1 = puVar11;
          if (puVar11 == (undefined4 *)0x0) {
            puVar2 = (undefined2 *)((int)*local_10 + 0x10);
            puVar11 = (undefined4 *)
                      (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_10,
                                         (int)((ulong)local_10 >> 0x10),*param_2,local_26);
            goto LAB_1600_aacd;
          }
          goto LAB_1600_aade;
        }
      }
    }
    else {
      puVar11 = FUN_1600_a66a((undefined4 *)0x0,param_1,param_2,param_3);
LAB_1600_aacd:
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)((ulong)local_a & 0xffff);
        goto LAB_1600_ab11;
      }
    }
    uStack_4 = (uint)((ulong)puVar11 >> 0x10);
    local_a = (undefined4 *)CONCAT22(uStack_4,(undefined4 *)local_a);
    puVar1 = local_a;
  }
LAB_1600_aade:
  local_a = puVar1;
  uStack_4 = (uint)((ulong)puVar11 >> 0x10);
  if ((param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar2)();
    puVar11 = (undefined4 *)CONCAT22(uStack_4,(undefined4 *)puVar11);
    *param_2 = 0;
  }
LAB_1600_ab11:
  uStack_4 = (uint)((ulong)puVar11 >> 0x10);
  if (local_10 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar2)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar2)();
  }
  return (undefined4 *)puVar11;
}


