
/* ==== FUN_1608_b536 @ 1608:b536 ==== 
 * signature: uint * __stdcall16far FUN_1608_b536(undefined2 * param_1, int param_2, long param_3, undefined4 param_4)
 * body: 1608:b536-1608:b7f4
 */

uint * __stdcall16far FUN_1608_b536(undefined2 *param_1,int param_2,long param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *local_26;
  undefined4 *local_22;
  undefined4 *local_1e;
  undefined4 *local_1a;
  undefined4 *local_16;
  undefined4 *local_12;
  int local_c;
  uint local_a;
  undefined2 local_8;
  uint *local_6;
  
  iVar4 = 0;
  puVar5 = (undefined4 *)0x0;
  local_c = 0;
  local_6 = (uint *)0x0;
  local_12 = (undefined4 *)0x0;
  local_16 = (undefined4 *)0x0;
  local_1a = (undefined4 *)0x0;
  local_1e = (undefined4 *)0x0;
  local_22 = (undefined4 *)0x0;
  local_26 = (undefined4 *)0x0;
  puVar6 = (uint *)0x1040;
  uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_a),param_4);
  if ((char)uVar2 == '\0') {
    puVar5 = (undefined4 *)0x2;
    iVar4 = -0x7ffc;
    local_c = -0x7ffc;
  }
  if (local_c == 0 && puVar5 == (undefined4 *)0x0) {
    uVar7 = FUN_1608_b1f8(param_4);
    puVar6 = (uint *)0x1068;
    local_6 = FUN_1068_05e8(1,uVar7);
    iVar4 = (int)((ulong)local_6 >> 0x10);
  }
  if (local_6 == (uint *)0x0) {
    puVar5 = (undefined4 *)0x2;
    iVar4 = -0x7ffc;
    local_c = -0x7ffc;
  }
  if (local_c == 0 && puVar5 == (undefined4 *)0x0) {
    piVar3 = (int *)FUN_12d0_0c52();
    puVar6 = (uint *)&UINT_1628_1580;
    puVar5 = (undefined4 *)
             FUN_1580_0e90((undefined2 *)&local_22,unaff_SS,0x29a6,(uint *)&UINT_1628_1620,
                           (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(iVar4,piVar3));
    local_c = iVar4;
  }
  puVar8 = (undefined4 *)CONCAT22(iVar4,puVar5);
  if (local_c == 0 && puVar5 == (undefined4 *)0x0) {
    puVar6 = (uint *)&UINT_1628_1600;
    puVar8 = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_1e),
                           param_4);
    local_c = (int)((ulong)puVar8 >> 0x10);
  }
  iVar4 = (int)((ulong)puVar8 >> 0x10);
  if (local_c != 0 || (undefined4 *)puVar8 != (undefined4 *)0x0) {
    puVar6 = (uint *)&UINT_1628_1600;
    puVar5 = FUN_1600_a962((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_1e),param_4);
    puVar8 = (undefined4 *)CONCAT22(iVar4,puVar5);
    local_c = iVar4;
  }
  if (local_c == 0 && (undefined4 *)puVar8 == (undefined4 *)0x0) {
    puVar6 = (uint *)&UINT_1628_1600;
    puVar8 = (undefined4 *)
             FUN_1600_cf50((char *)0x0,0,&local_16,unaff_SS,
                           (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f,0x1620,1,
                           local_1e);
    local_c = (int)((ulong)puVar8 >> 0x10);
  }
  if (local_c == 0 && (undefined4 *)puVar8 == (undefined4 *)0x0) {
    puVar6 = (uint *)&UINT_1628_1600;
    puVar8 = (undefined4 *)
             FUN_1600_d188(param_3,(undefined4 **)CONCAT22(unaff_SS,&local_1a),local_16,
                           (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f,0x1620,1);
    local_c = (int)((ulong)puVar8 >> 0x10);
  }
  if (local_c == 0 && (undefined4 *)puVar8 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_22 + 0x10);
    puVar8 = (undefined4 *)
             (*(code *)*puVar1)(puVar6,(undefined4 *)local_22,(int)((ulong)local_22 >> 0x10),local_6
                                ,0,0,1,1,&local_12);
    local_c = (int)((ulong)puVar8 >> 0x10);
  }
  if (local_c == 0 && (undefined4 *)puVar8 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1a + 0x30);
    puVar8 = (undefined4 *)(*(code *)*puVar1)();
    local_c = (int)((ulong)puVar8 >> 0x10);
  }
  iVar4 = (int)((ulong)puVar8 >> 0x10);
  puVar5 = (undefined4 *)puVar8;
  puVar8 = (undefined4 *)CONCAT22(local_c,puVar5);
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    if (local_c == 0 && puVar5 == (undefined4 *)0x0) {
      piVar3 = (int *)FUN_12d0_0c52();
      puVar5 = (undefined4 *)
               FUN_1580_0e90((undefined2 *)&local_26,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                             (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(iVar4,piVar3));
      local_c = iVar4;
    }
    puVar8 = (undefined4 *)CONCAT22(local_c,puVar5);
    if (local_c == 0 && puVar5 == (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_26 + 0xc);
      puVar8 = (undefined4 *)(*(code *)*puVar1)();
    }
    if (puVar8 == (undefined4 *)0x0) {
      *param_1 = local_8;
      *(undefined4 *)(param_1 + 1) = 0;
      param_1[3] = 1;
      param_1[4] = 0;
      *(undefined4 *)(param_1 + 5) = 0xffffffff;
      *(undefined4 *)(param_1 + 7) = 0;
    }
  }
  local_c = (int)((ulong)puVar8 >> 0x10);
  if (local_1e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1e + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)();
  }
  if (local_1a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1a + 8);
    (*(code *)*puVar1)();
  }
  if (local_22 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_22 + 8);
    (*(code *)*puVar1)();
  }
  if (local_26 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_26 + 8);
    (*(code *)*puVar1)();
  }
  FUN_1040_0814(local_a,param_4);
  if (local_c != 0 || (undefined4 *)puVar8 != (undefined4 *)0x0) {
    FUN_1058_0774((long *)local_6);
    local_6 = (uint *)0x0;
  }
  return local_6;
}


