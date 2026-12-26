
/* ==== FUN_15e0_f596 @ 15e0:f596 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_f596(undefined4 * param_1, undefined2 param_2)
 * body: 15e0:f596-15e0:f6a6;15e0:f6a8-15e0:f6b1
 */

undefined4 __stdcall16far FUN_15e0_f596(undefined4 *param_1,undefined2 param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(long *)((int)*param_1 + 0x5c) != 0) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x5c);
    if (*(long *)((int)uVar3 + 8) == 0) {
      iVar5 = -1;
    }
    else {
      iVar5 = 0;
    }
    local_6 = (long)iVar5;
    if (iVar5 == -1) {
      local_a = 0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x5c);
      FUN_1608_ded4((undefined2 *)CONCAT22(unaff_SS,&local_a),iVar5,iVar5 >> 0xf,
                    (undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    *(undefined4 *)((int)*param_1 + 0x48) = local_a;
    *(long *)((int)*param_1 + 0x4c) = local_6;
    return local_a;
  }
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  iVar5 = *(int *)(iVar4 + 0x26);
  local_6 = 0;
  local_a._0_2_ = (uint)*(undefined4 *)(iVar4 + 0x24);
  if ((-1 < iVar5) && ((0 < iVar5 || ((uint)local_a != 0)))) {
    uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    plVar6 = (long *)(iVar4 + *(int *)(iVar4 + 0x50));
    lVar1 = local_6;
    while (local_6 = lVar1, *plVar6 == -1) {
      plVar6 = plVar6 + 1;
      lVar1 = local_6 + 1;
      local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
      if ((iVar5 <= local_6._2_2_) &&
         ((bVar8 = iVar5 < local_6._2_2_, local_6 = lVar1, bVar8 ||
          (local_6._0_2_ = (uint)lVar1, bVar8 = (uint)local_a <= (uint)local_6, bVar8)))) break;
    }
  }
  if ((local_6._2_2_ <= iVar5) && ((local_6._2_2_ < iVar5 || ((uint)local_6 < (uint)local_a)))) {
    uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar5 = (int)*param_1;
    iVar5 = *(int *)(iVar5 + 0x50) + iVar5;
    return CONCAT22(*(undefined2 *)(iVar5 + (uint)local_6 * 4 + 2),
                    *(undefined2 *)(iVar5 + (uint)local_6 * 4));
  }
  return 0xffffffff;
}


