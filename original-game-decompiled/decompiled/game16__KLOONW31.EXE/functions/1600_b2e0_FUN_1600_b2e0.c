
/* ==== FUN_1600_b2e0 @ 1600:b2e0 ==== 
 * signature: undefined4 __stdcall16far FUN_1600_b2e0(undefined4 * param_1, long * param_2, int param_3, undefined2 param_4, long * param_5)
 * body: 1600:b2e0-1600:b302;1600:b304-1600:b360;1600:b362-1600:b40c
 */

undefined4 __stdcall16far
FUN_1600_b2e0(undefined4 *param_1,long *param_2,int param_3,undefined2 param_4,long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_DX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined1 local_22 [6];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined2 local_c [2];
  int local_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_10 = (undefined4 *)0x0;
  if (param_2 == (long *)0x0) {
    local_6 = 0x80040001;
  }
  else {
    *param_2 = 0;
    piVar4 = (int *)FUN_12d0_0c52();
    uVar5 = FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar4));
    local_8 = in_DX;
    if (in_DX == 0 && uVar5 == 0) {
      puVar3 = (undefined2 *)((int)*local_10 + 0xc);
      lVar10 = (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_10,
                                  (int)((ulong)local_10 >> 0x10),CONCAT22(param_4,param_3 + 1),
                                  local_c);
      uVar5 = (uint)lVar10;
      local_8 = (int)((ulong)lVar10 >> 0x10);
      if (lVar10 == 0) {
        local_22._0_2_ = local_c[0];
        local_22._2_4_ = 0;
        local_1c = 1;
        local_1a = 0;
        local_18 = 0xffffffff;
        local_14 = 0;
        if (param_1 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)local_22;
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
        lVar10 = FUN_1600_afaa(param_2,(undefined1 *)CONCAT22(unaff_SS,local_22),(long *)param_5,
                               (int)((ulong)param_5 >> 0x10));
        local_8 = (int)((ulong)lVar10 >> 0x10);
        uVar5 = (uint)lVar10;
        if (local_8 == 0 && uVar5 == 0) goto LAB_1600_b3eb;
      }
    }
    local_6 = CONCAT22(local_8,uVar5);
  }
  if ((param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar3)();
    *param_2 = 0;
  }
LAB_1600_b3eb:
  if (local_10 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar3)();
  }
  return local_6;
}


