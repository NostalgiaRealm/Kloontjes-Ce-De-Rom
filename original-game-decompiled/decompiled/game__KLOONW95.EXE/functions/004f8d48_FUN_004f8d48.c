
/* ==== FUN_004f8d48 @ 004f8d48 ==== 
 * signature: int __stdcall FUN_004f8d48(undefined4 * param_1, short * param_2, short param_3, int * param_4, undefined4 param_5)
 * body: 004f8d48-004f8f60
 */

int FUN_004f8d48(undefined4 *param_1,short *param_2,short param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar2 = *(undefined4 *)(param_2 + 2);
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x92) = *(undefined4 *)param_2;
  *(undefined4 *)((int)param_1 + 0x96) = uVar2;
  param_1[0x13] = (uint)(*(char *)(DAT_0052e60a + 0x5f31) != '\0');
  if ((param_3 != 5) && (param_3 != 0)) {
    local_10 = 1;
  }
  *(undefined4 *)((int)param_1 + 0xa2) = 1;
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    sVar3 = FUN_004f862a(*(int *)((int)param_1 + 0x8a));
    iVar5 = (int)sVar3;
    local_8 = iVar5;
    if (0 < iVar5) {
      local_c = 1;
      piVar1 = param_1 + 0x12;
      iVar4 = FUN_004f899b(*(uint *)(*(int *)((int)param_1 + 0x8a) + 0x2e));
      *piVar1 = iVar4;
      if (local_10 != 0) {
        *piVar1 = (iVar4 << 2) / 5;
      }
      param_1[0x14] = 0;
      param_1[0x1f] = 0;
      param_1[0x1e] = 0;
      param_1[0x1d] = (*piVar1 << 0x10) / iVar5;
    }
    goto LAB_004f8ec8;
  }
  piVar1 = param_1 + 1;
  local_8 = 0x20;
  FUN_00444e17(&local_14);
  iVar5 = FUN_0044b88c(&local_14,piVar1);
  if (iVar5 == 0) {
    iVar5 = FUN_0044b8d7(&local_14,param_1 + 9);
    if (iVar5 != 0) {
      FUN_00456721(piVar1);
      if (iVar5 != 0) goto LAB_004f8ec8;
    }
    param_1[0x11] = (uint)*(byte *)(*(int *)((int)param_1 + 0x9a) + 0x31);
    iVar5 = FUN_004f899b(*(uint *)((int)param_1 + 0x8e));
    param_1[0x12] = iVar5;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = (int)*param_2;
    param_1[0x17] = (int)param_2[1];
    param_1[0x18] = (int)param_2[2];
    param_1[0x19] = (int)param_2[3];
    iVar5 = FUN_0044cbe3((int *)*param_1,piVar1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
    if (iVar5 != 0) {
      FUN_00456721(piVar1);
      FUN_00456721(param_1 + 9);
      goto LAB_004f8ebd;
    }
  }
  else {
LAB_004f8ebd:
    if (iVar5 != 0) goto LAB_004f8ec8;
  }
  local_c = 1;
LAB_004f8ec8:
  if (local_c != 0) {
    if (local_10 != 0) {
      if (local_8 < 0x14) {
        local_8 = 0x14;
      }
      else if (2000 < local_8) {
        local_8 = 2000;
      }
      FUN_004a2a2d(0x53179a,param_4,(short)local_8);
      FUN_004f8d10(param_5);
      param_1[0x1a] = 0;
      param_1[0x1c] = 0;
      *(undefined4 *)((int)param_1 + 0xa2) = 0;
      param_1[0x1b] = (int)(param_1[0x12] << 0x10) / local_8;
    }
    if (*(char *)(DAT_0052e60a + 0x5f31) != '\0') {
      FUN_004b53d2(param_1 + 0x20);
      FUN_004b541b(param_1 + 0x20);
      param_1[0x1f] = 0;
    }
    *(undefined4 *)((int)param_1 + 0xa6) = 0;
  }
  return local_c;
}


