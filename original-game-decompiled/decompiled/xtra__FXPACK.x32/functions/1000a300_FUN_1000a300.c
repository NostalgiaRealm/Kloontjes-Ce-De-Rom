
/* ==== FUN_1000a300 @ 1000a300 ==== 
 * signature: undefined4 __stdcall FUN_1000a300(int param_1, int * param_2, int param_3, int param_4, uint * param_5, int param_6)
 * body: 1000a300-1000a5b0
 */

undefined4 FUN_1000a300(int param_1,int *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *local_50;
  int local_4c;
  undefined4 local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a5b1;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = param_2 + 1;
  if (param_2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e170(&local_50,piVar2);
  local_8 = 0;
  FUN_1002e320(&local_50,*(int **)(param_6 + 0x38));
  local_20 = FUN_1002e3f0((int)(param_2 + 1));
  local_20 = local_20 >> 1;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_1c = local_1c >> 1;
  iVar6 = (param_4 - local_20) - (int)local_50;
  local_4c = (param_3 - local_1c) - local_4c;
  iVar3 = local_4c;
  if (local_4c < 0) {
    iVar3 = -local_4c;
  }
  if (local_1c == iVar3 || local_1c - iVar3 < 0) {
    iVar3 = 0;
  }
  else if (local_4c < 0) {
    iVar3 = local_1c + local_4c;
  }
  else {
    iVar3 = local_1c - local_4c;
  }
  iVar4 = iVar6;
  if (iVar6 < 0) {
    iVar4 = -iVar6;
  }
  if (local_20 == iVar4 || local_20 - iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar6 < 0) {
    iVar4 = local_20 + iVar6;
  }
  else {
    iVar4 = local_20 - iVar6;
  }
  local_18 = (float)iVar4;
  local_14 = local_18 *
             (((float)iVar3 * ((float)*(int *)(*(int *)(param_1 + 4) + 0x86c) / (float)local_1c)) /
             (float)local_20);
  lVar10 = __ftol();
  local_24 = (float)((uint)lVar10 & 0xff);
  iVar3 = iVar6 * iVar6 + local_4c * local_4c;
  local_14 = (float)iVar3;
  dVar1 = (double)iVar3;
  fVar9 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  local_14 = (float)fVar9;
  local_18 = (float)iVar6;
  fVar9 = (float10)FUN_100325b0(SUB84((double)(local_18 / local_14),0),
                                (int)((ulonglong)(double)(local_18 / local_14) >> 0x20));
  local_18 = (float)fVar9;
  if (0 < local_4c) {
    local_18 = 3.1415927 - local_18;
  }
  local_50 = (undefined4 *)0x1000a4aa;
  lVar10 = __ftol();
  uVar7 = (int)local_24 + (int)lVar10 & 0xff;
  local_18 = *(float *)(param_1 + 4);
  local_24 = (float)*(int *)((int)local_18 + 0x54 + uVar7 * 4);
  local_50 = (undefined4 *)0x1000a4dc;
  lVar10 = __ftol();
  local_18 = (float)*(int *)((int)local_18 + 0x454 + (uVar7 + 0x80 & 0xff) * 4);
  local_50 = (undefined4 *)0x1000a4f9;
  lVar11 = __ftol();
  local_50 = (undefined4 *)0x1000a506;
  iVar3 = FUN_1002e3b0(param_2 + 1);
  iVar6 = (((int)lVar10 >> 8) - iVar3) + local_20;
  local_50 = (undefined4 *)0x1000a513;
  iVar3 = FUN_1002e3c0((int)(param_2 + 1));
  local_1c = local_1c + (((int)lVar11 >> 8) - iVar3);
  if ((((param_2[1] <= iVar6) && (iVar6 < param_2[3])) && (param_2[2] <= local_1c)) &&
     (local_1c < param_2[4])) {
    local_50 = &local_28;
    local_28 = 0;
    iVar3 = (**(code **)*param_2)();
    if (iVar3 != 0) {
      local_50 = &local_28;
      pbVar8 = (byte *)(iVar3 + param_2[0xf] * local_1c + param_2[0xb] * iVar6);
      pbVar5 = (byte *)(**(code **)(*param_2 + 4))();
      local_50 = (undefined4 *)0x1000a56e;
      iVar3 = FUN_1002e400((int)(param_2 + 1));
      if ((pbVar5 <= pbVar8) && (pbVar8 < pbVar5 + iVar3 * param_2[0xe])) {
        *param_5 = (uint)*pbVar8;
        goto LAB_1000a590;
      }
    }
  }
  *param_5 = 0;
LAB_1000a590:
  local_8 = 0xffffffff;
  local_50 = (undefined4 *)0x1000a59c;
  FUN_1000a5bb();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


