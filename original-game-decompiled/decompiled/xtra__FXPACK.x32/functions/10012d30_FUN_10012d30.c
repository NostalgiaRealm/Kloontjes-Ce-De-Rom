
/* ==== FUN_10012d30 @ 10012d30 ==== 
 * signature: undefined4 __stdcall FUN_10012d30(int param_1, undefined4 * param_2, int param_3, int param_4, uint * param_5, int param_6)
 * body: 10012d30-10012f96
 */

undefined4
FUN_10012d30(int param_1,undefined4 *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *local_58;
  int local_54;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  float local_1c;
  int *local_18;
  float local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10012f97;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = param_2 + 1;
  }
  FUN_1002e170(&local_58,piVar2);
  local_8 = 0;
  FUN_1002e320(&local_58,*(int **)(param_6 + 0x38));
  iVar3 = *(int *)(param_1 + 4);
  lVar11 = FUN_1002f350();
  local_18 = param_2 + 1;
  local_30 = -(*(int *)(iVar3 + 0x50) + (int)lVar11 & 0xffU) & 0xff;
  iVar3 = FUN_1002e3f0((int)local_18);
  local_24 = FUN_1002e400((int)local_18);
  local_2c = local_24 >> 1;
  iVar6 = (param_4 - (iVar3 >> 1)) - (int)local_58;
  iVar7 = (param_3 - local_2c) - local_54;
  iVar4 = iVar7 * iVar7 + iVar6 * iVar6;
  local_14 = (float)iVar4;
  dVar1 = (double)iVar4;
  fVar10 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  local_1c = (float)fVar10;
  local_14 = (float)iVar6;
  fVar10 = (float10)FUN_100325b0(SUB84((double)(local_14 / local_1c),0),
                                 (int)((ulonglong)(double)(local_14 / local_1c) >> 0x20));
  local_14 = (float)fVar10;
  if (0 < iVar7) {
    local_14 = 3.1415927 - local_14;
  }
  local_20 = *(int *)(param_1 + 4);
  if (*(int *)(local_20 + 0x868) != 0) {
    local_14 = local_14 + 1.5707963;
  }
  local_58 = (undefined4 *)0x10012e94;
  lVar11 = __ftol();
  uVar8 = local_30 + (int)lVar11 & 0xff;
  local_14 = (float)*(int *)(local_20 + 0x54 + uVar8 * 4);
  local_58 = (undefined4 *)0x10012ec0;
  lVar11 = __ftol();
  local_14 = (float)*(int *)(local_20 + 0x454 + (uVar8 + 0x80 & 0xff) * 4);
  local_58 = (undefined4 *)0x10012edd;
  lVar12 = __ftol();
  local_58 = (undefined4 *)0x10012eea;
  iVar4 = FUN_1002e3b0(local_18);
  iVar4 = ((iVar3 >> 1) - iVar4) + ((int)lVar11 >> 8);
  local_58 = (undefined4 *)0x10012ef6;
  iVar3 = FUN_1002e3c0((int)local_18);
  iVar3 = local_2c + (((int)lVar12 >> 8) - iVar3);
  if ((((*local_18 <= iVar4) && (iVar4 < (int)param_2[3])) && ((int)param_2[2] <= iVar3)) &&
     (iVar3 < (int)param_2[4])) {
    local_28 = 0;
    local_18 = (int *)*param_2;
    local_58 = &local_28;
    iVar6 = (*(code *)*local_18)();
    if (iVar6 != 0) {
      pbVar9 = (byte *)(iVar6 + param_2[0xf] * iVar3 + param_2[0xb] * iVar4);
      local_58 = &local_28;
      pbVar5 = (byte *)(*(code *)local_18[1])();
      if ((pbVar5 <= pbVar9) && (pbVar9 < pbVar5 + param_2[0xe] * local_24)) {
        *param_5 = (uint)*pbVar9;
        goto LAB_10012f76;
      }
    }
  }
  *param_5 = 0;
LAB_10012f76:
  local_8 = 0xffffffff;
  local_58 = (undefined4 *)0x10012f82;
  FUN_10012fa1();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


