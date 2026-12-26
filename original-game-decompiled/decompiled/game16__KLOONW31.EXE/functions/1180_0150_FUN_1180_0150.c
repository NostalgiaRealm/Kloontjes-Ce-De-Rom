
/* ==== FUN_1180_0150 @ 1180:0150 ==== 
 * signature: undefined2 * __stdcall16far FUN_1180_0150(undefined2 * param_1, undefined4 param_2)
 * body: 1180:0150-1180:01ea
 */

undefined2 * __stdcall16far FUN_1180_0150(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_e [2];
  undefined4 local_6;
  
  local_6._2_2_ = (int)((ulong)param_2 >> 0x10);
  local_6._0_2_ = (int)param_2;
  iVar2 = (int)local_6;
  local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
  uVar1 = local_6;
  while (local_6 = uVar1, 0 < (int)local_6) {
    local_6._0_2_ = (int)uVar1;
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((*(int *)(iVar4 + 8) < (int)local_6) ||
        (local_6._2_2_ = (int)((ulong)uVar1 >> 0x10), local_6._2_2_ < 1)) ||
       (*(int *)((int)*DAT_1628_0bea + *(int *)((int)local_6 * 0x18 + iVar4 + 8) * 0x168 + 0xe) <
        local_6._2_2_)) break;
    iVar4 = FUN_1040_058e(0,uVar1);
    if (iVar4 == 0) goto LAB_1180_01d2;
    local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
    uVar1 = local_6;
  }
  puVar3 = FUN_1010_0024(local_e,iVar2);
  local_6 = *puVar3;
LAB_1180_01d2:
  *param_1 = (int)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


