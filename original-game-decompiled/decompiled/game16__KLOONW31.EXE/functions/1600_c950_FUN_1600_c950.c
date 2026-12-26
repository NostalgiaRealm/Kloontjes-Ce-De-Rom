
/* ==== FUN_1600_c950 @ 1600:c950 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_c950(undefined4 * param_1, long * param_2, undefined4 param_3)
 * body: 1600:c950-1600:c97c;1600:c97e-1600:caae;1600:cab0-1600:cae9
 */

undefined2 __stdcall16far FUN_1600_c950(undefined4 *param_1,long *param_2,undefined4 param_3)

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
  undefined1 local_26 [6];
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined2 local_c [2];
  uint local_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  if (param_2 == (long *)0x0) {
    uVar9 = 1;
    local_6 = -0x7ffbffff;
    lVar10 = local_6;
  }
  else {
    *param_2 = 0;
    piVar4 = (int *)FUN_12d0_0c52();
    local_8 = FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                            (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar4));
    lVar10 = CONCAT22(in_DX,local_8);
    local_8 = in_DX | local_8;
    if (local_8 == 0) {
      piVar4 = (int *)FUN_12d0_0c52();
      uVar5 = FUN_1580_0e90((undefined2 *)&local_14,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                            (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(local_8,piVar4));
      lVar10 = CONCAT22(local_8,uVar5);
      if (local_8 == 0 && uVar5 == 0) {
        puVar3 = (undefined2 *)((int)*local_14 + 0xc);
        (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_14,
                           (int)((ulong)local_14 >> 0x10),param_3,local_c);
        local_26._0_2_ = local_c[0];
        local_26._2_4_ = 0;
        local_20 = 1;
        local_1e = 0;
        local_1c = 0xffffffff;
        local_18 = 0;
        if (param_1 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)local_26;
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
        puVar3 = (undefined2 *)((int)*local_10 + 0xc);
        lVar10 = (*(code *)*puVar3)();
        local_8 = (uint)((ulong)lVar10 >> 0x10);
        uVar9 = (undefined2)lVar10;
        if (lVar10 != 0) goto LAB_1600_ca80;
        puVar3 = (undefined2 *)((int)*local_10 + 0x18);
        lVar10 = (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_10,
                                    (int)((ulong)local_10 >> 0x10),*param_2,local_26);
        if (lVar10 == 0) {
          local_8 = 0;
          uVar9 = (undefined2)local_6;
          goto LAB_1600_cab3;
        }
      }
    }
    local_8 = (uint)((ulong)lVar10 >> 0x10);
    uVar9 = (undefined2)lVar10;
    local_6 = CONCAT22(local_8,(undefined2)local_6);
    lVar10 = local_6;
  }
LAB_1600_ca80:
  local_6 = lVar10;
  if ((param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar3)();
    *param_2 = 0;
  }
LAB_1600_cab3:
  if (local_10 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar3)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar3)();
  }
  return uVar9;
}


