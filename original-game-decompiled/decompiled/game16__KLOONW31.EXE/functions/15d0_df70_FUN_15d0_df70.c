
/* ==== FUN_15d0_df70 @ 15d0:df70 ==== 
 * signature: int __stdcall16far FUN_15d0_df70(int param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 15d0:df70-15d0:dff5;15d0:e03e-15d0:e048;15d0:e04a-15d0:e058;15d0:e05a-15d0:e06a;15d0:e06c-15d0:e1c9
 */

int __stdcall16far FUN_15d0_df70(int param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  byte local_17;
  long local_16;
  int local_12;
  ulong local_a;
  undefined4 local_6;
  
  iVar2 = param_3 + 0x2f48;
  local_17 = 1;
  if (*(int *)((int)*DAT_1628_0bea + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
              -0x140) < 0x4c3) {
    return iVar2;
  }
  if (*(char *)(param_3 + 0x5f2b) != '\0') {
    return iVar2;
  }
  if ((int)param_2 < 6) {
    return iVar2;
  }
  iVar7 = param_3 + param_2 * 0x18;
  if (*(int *)(iVar7 + 0x22) == 0 && *(int *)(iVar7 + 0x20) == 0) {
    return 0;
  }
  uVar3 = (param_2 - 6) * 0x18;
  local_6 = (ulong)(int)uVar3;
  switch(param_1 + -1) {
  case 0:
    local_16 = 1;
    goto LAB_15d0_e0ec;
  case 1:
    local_16 = 1;
    bVar8 = 0xfffc < uVar3;
    local_6._0_2_ = uVar3 + 3;
    break;
  default:
    goto switchD_15d0_dff1_caseD_2;
  case 3:
  case 0x10:
  case 0x22:
  case 0x23:
    local_16 = 4;
    local_6 = local_6 + 4;
    goto LAB_15d0_e0ec;
  case 6:
    local_16 = 1;
    bVar8 = 0xfffd < uVar3;
    local_6._0_2_ = uVar3 + 2;
    break;
  case 7:
    local_16 = 2;
    bVar8 = 0xffef < uVar3;
    local_6._0_2_ = uVar3 + 0x10;
    break;
  case 9:
  case 0x15:
  case 0x17:
    local_16 = 1;
    bVar8 = 0xfffe < uVar3;
    local_6._0_2_ = uVar3 + 1;
    break;
  case 0xb:
    local_16 = 1;
    bVar8 = 0xffe9 < uVar3;
    local_6._0_2_ = uVar3 + 0x16;
    break;
  case 0xc:
    local_16 = 2;
    bVar8 = 0xfff1 < uVar3;
    local_6._0_2_ = uVar3 + 0xe;
    break;
  case 0xd:
    local_16 = 2;
    bVar8 = 0xfff3 < uVar3;
    local_6._0_2_ = uVar3 + 0xc;
    break;
  case 0x1a:
    local_16 = 2;
    bVar8 = 0xffed < uVar3;
    local_6._0_2_ = uVar3 + 0x12;
    break;
  case 0x1b:
    local_16 = 1;
    bVar8 = 0xffea < uVar3;
    local_6._0_2_ = uVar3 + 0x15;
    break;
  case 0x1d:
  case 0x1e:
  case 0x1f:
    local_16 = 1;
    bVar8 = 0xffeb < uVar3;
    local_6._0_2_ = uVar3 + 0x14;
  }
  local_6 = CONCAT22(((int)uVar3 >> 0xf) + (uint)bVar8,(int)local_6);
LAB_15d0_e0ec:
  local_a = local_6;
  if ((long)local_6 < (long)(local_6 + local_16)) {
    local_12 = (int)local_16;
    iVar7 = (local_12 != 0) - 1;
    do {
      if (*(char *)((int)local_a + iVar2) == '\0') {
        local_17 = 0;
      }
      *(byte *)((int)local_a + iVar2) = *(byte *)((int)local_a + iVar2) | 2;
      local_a = (ulong)((int)local_a + 1);
      local_12 = local_12 + -1;
    } while ((local_12 != 0) || (iVar7 = iVar7 + -1, -1 < iVar7));
  }
  uVar5 = (ulong)param_2;
  if ((int)param_2 < 0x80) {
    uVar5 = 1;
    uVar3 = 0;
    bVar6 = (byte)param_2 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        uVar4 = (uint)uVar5;
        uVar5 = (ulong)(uVar4 * 2);
        uVar3 = uVar3 * 2 + (uint)CARRY2(uVar4,uVar4);
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    iVar2 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
    puVar1 = (uint *)(iVar2 + 0x2ef8);
    *puVar1 = *puVar1 | (uint)uVar5;
    puVar1 = (uint *)(iVar2 + 0x2efa);
    *puVar1 = *puVar1 | uVar3;
  }
  if ((int)param_2 < 0x80) {
    uVar5 = 1;
    uVar3 = 0;
    bVar6 = (byte)param_2 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        uVar4 = (uint)uVar5;
        uVar5 = (ulong)(uVar4 * 2);
        uVar3 = uVar3 * 2 + (uint)CARRY2(uVar4,uVar4);
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    iVar2 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
    puVar1 = (uint *)(iVar2 + 0x2f08);
    *puVar1 = *puVar1 | (uint)uVar5;
    puVar1 = (uint *)(iVar2 + 0x2f0a);
    *puVar1 = *puVar1 | uVar3;
  }
  iVar7 = (int)CONCAT31((int3)(uVar5 >> 8),local_17);
  *(byte *)(param_3 + 0x510c) = *(byte *)(param_3 + 0x510c) & local_17;
switchD_15d0_dff1_caseD_2:
  return iVar7;
}


