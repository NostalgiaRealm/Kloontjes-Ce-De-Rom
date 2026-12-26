
/* ==== FUN_15c8_0be6 @ 15c8:0be6 ==== 
 * signature: undefined2 * __stdcall16far FUN_15c8_0be6(undefined2 * param_1, undefined4 param_2)
 * body: 15c8:0be6-15c8:0cb9
 */

undefined2 * __stdcall16far FUN_15c8_0be6(undefined2 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_e [2];
  undefined4 local_6;
  
  local_6 = param_2;
  uVar2 = local_6;
  iVar3 = (int)param_2;
  iVar5 = *(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 * 0x18 + 8) * 0x168 +
                   *DAT_1628_0bea + 0xe);
  local_6._2_2_ = (int)((ulong)param_2 >> 0x10);
  bVar1 = iVar5 < local_6._2_2_;
  local_6 = uVar2;
  if (bVar1) {
    local_6 = CONCAT22(iVar5 + 1,iVar3);
  }
  local_6 = CONCAT22(local_6._2_2_ + -1,(int)local_6);
  uVar2 = local_6;
  while (local_6 = uVar2, 0 < (int)local_6) {
    local_6._0_2_ = (int)uVar2;
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((*(int *)(iVar5 + 8) < (int)local_6) ||
        (local_6._2_2_ = (int)((ulong)uVar2 >> 0x10), local_6._2_2_ < 1)) ||
       (*(int *)((int)*(undefined4 *)DAT_1628_0bea +
                 *(int *)((int)local_6 * 0x18 + iVar5 + 8) * 0x168 + 0xe) < local_6._2_2_)) break;
    iVar5 = FUN_1040_058e(0,uVar2);
    if (iVar5 == 0) goto LAB_15c8_0ca0;
    local_6 = CONCAT22(local_6._2_2_ + -1,(int)local_6);
    uVar2 = local_6;
  }
  puVar4 = FUN_1010_0024(local_e,iVar3);
  local_6 = *puVar4;
LAB_15c8_0ca0:
  *param_1 = (int)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


