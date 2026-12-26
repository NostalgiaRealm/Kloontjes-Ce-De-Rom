
/* ==== FUN_15a0_122c @ 15a0:122c ==== 
 * signature: undefined __stdcall16near FUN_15a0_122c(int * param_1, undefined2 param_2, int * param_3, uint * param_4, undefined2 param_5, undefined4 * param_6, undefined2 param_7, int * param_8)
 * body: 15a0:122c-15a0:1330;15a0:1332-15a0:1336;15a0:1338-15a0:1358;15a0:135a-15a0:135e;15a0:1360-15a0:142b
 */

void FUN_15a0_122c(int *param_1,undefined2 param_2,int *param_3,uint *param_4,undefined2 param_5,
                  undefined4 *param_6,undefined2 param_7,int *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_DX;
  int *piVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_4;
  
  local_14 = *param_6;
  local_10 = param_6[1];
  uVar10 = (undefined2)((ulong)param_8 >> 0x10);
  piVar8 = (int *)param_8;
  local_c = *param_8;
  local_a = piVar8[1];
  local_4 = piVar8[2];
  local_8 = piVar8[3];
  uVar4 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_14));
  if ((char)uVar4 != '\0') {
    FUN_1010_0bd8(local_8,local_a,0,0,(undefined2 *)&local_14,unaff_SS);
    param_7 = extraout_DX;
  }
  iVar5 = FUN_1050_00b6();
  piVar3 = (int *)*(undefined4 *)(iVar5 + 0x1c);
  uVar1 = *(undefined4 *)(*piVar3 + 2);
  uVar2 = *(undefined4 *)(*piVar3 + 6);
  local_1a = (int)((ulong)uVar1 >> 0x10);
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  piVar9 = (int *)param_3;
  if (piVar9[1] < local_1a) {
    local_14 = CONCAT22(local_14._2_2_ + (local_1a - piVar9[1]),(uint)local_14);
    piVar9[1] = local_1a;
  }
  local_1c = (int)uVar1;
  if (*param_3 < local_1c) {
    local_14 = CONCAT22(local_14._2_2_,(uint)local_14 + (local_1c - *param_3));
    *param_3 = local_1c;
  }
  local_16 = (int)((ulong)uVar2 >> 0x10);
  if (local_16 < piVar9[3]) {
    piVar9[3] = local_16;
  }
  local_18 = (int)uVar2;
  if (local_18 < piVar9[2]) {
    piVar9[2] = local_18;
  }
  if (param_4[1] != local_14._2_2_) {
    if ((int)(param_4[1] - local_14._2_2_) < 0) {
      local_c = local_14._2_2_ - param_4[1];
    }
    else {
      local_c = param_4[1] - local_14._2_2_;
    }
  }
  if (*param_4 != (uint)local_14) {
    if ((int)(*param_4 - (uint)local_14) < 0) {
      local_4 = (uint)local_14 - *param_4;
    }
    else {
      local_4 = *param_4 - (uint)local_14;
    }
  }
  iVar5 = local_c;
  if ((piVar9[1] < param_1[1]) && (iVar5 = param_1[1] - piVar9[1], param_1[1] - piVar9[1] < local_c)
     ) {
    iVar5 = local_c;
  }
  iVar6 = (piVar9[3] - piVar9[1]) + iVar5;
  if (iVar6 < local_a) {
    local_a = iVar6;
  }
  if (param_1[3] < (piVar9[1] - iVar5) + local_a) {
    local_a = param_1[3] - piVar9[1];
  }
  iVar6 = local_4;
  if ((*param_3 < *param_1) && (iVar6 = *param_1 - *param_3, *param_1 - *param_3 < local_4)) {
    iVar6 = local_4;
  }
  iVar7 = (piVar9[2] - *param_3) + iVar6;
  if (iVar7 < local_8) {
    local_8 = iVar7;
  }
  if (*param_1 < *param_3) {
    if ((*param_3 - iVar6) + local_8 <= param_1[2]) goto LAB_15a0_140c;
    local_8 = param_1[2] - *param_3;
  }
  else {
    if ((*param_1 - iVar6) + local_8 <= param_1[2]) goto LAB_15a0_140c;
    local_8 = param_1[2] - *param_1;
  }
  local_8 = local_8 + iVar6;
LAB_15a0_140c:
  *param_8 = iVar5;
  piVar8[1] = local_a;
  piVar8[2] = iVar6;
  piVar8[3] = local_8;
  return;
}


