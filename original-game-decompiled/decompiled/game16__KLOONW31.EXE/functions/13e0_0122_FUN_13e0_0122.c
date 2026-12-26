
/* ==== FUN_13e0_0122 @ 13e0:0122 ==== 
 * signature: undefined2 * __stdcall16far FUN_13e0_0122(undefined2 * param_1, int param_2, int param_3, int param_4)
 * body: 13e0:0122-13e0:0245
 */

undefined2 * __stdcall16far FUN_13e0_0122(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  local_c = param_3;
  uVar7 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
  uVar8 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
  iVar5 = (int)*DAT_1628_0bea;
  local_e = *(int *)(iVar5 + *(int *)(iVar4 + param_3 * 0x18 + 8) * 0x168 + 0xe);
  iVar6 = param_4 + 1;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  local_a = local_e;
  if (param_2 < local_e) {
    local_a = param_2;
  }
  uVar1 = *(undefined4 *)
           *(undefined4 *)(*(int *)(param_3 * 0x18 + iVar4 + 8) * 0x168 + iVar5 + -0x14c);
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  piVar2 = (int *)((int)uVar1 + iVar6 * 2 + 0x1c);
  iVar4 = iVar6;
  local_8 = iVar6;
  local_6 = piVar2;
  if (iVar6 <= local_a) {
    do {
      local_10 = iVar4;
      puVar3 = FUN_1010_0000(&local_14,iVar6,local_c);
      local_18 = *puVar3;
      if ((*piVar2 == 0) ||
         (iVar4 = FUN_1040_058e(0,CONCAT22(*(undefined2 *)((int)puVar3 + 2),(int)local_18)),
         iVar4 != 0)) goto LAB_13e0_022c;
      piVar2 = piVar2 + 1;
      iVar6 = iVar6 + 1;
      iVar4 = local_10;
    } while (iVar6 <= local_a);
  }
  if (iVar4 <= local_e) {
    iVar4 = local_e + 1;
  }
  if (param_2 < iVar4) {
    puVar3 = FUN_1010_0024((undefined4 *)&local_6,local_c);
  }
  else {
    puVar3 = FUN_1010_0000((undefined4 *)&local_6,iVar4,param_3);
  }
  local_18 = *puVar3;
LAB_13e0_022c:
  *param_1 = (undefined2)local_18;
  param_1[1] = local_18._2_2_;
  return param_1;
}


