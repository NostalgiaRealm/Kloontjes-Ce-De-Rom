
/* ==== FUN_1050_0882 @ 1050:0882 ==== 
 * signature: undefined __stdcall16far FUN_1050_0882(long param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 1050:0882-1050:093a;1050:093c-1050:095a;1050:095c-1050:0994;1050:0996-1050:09ce;1050:09d0-1050:0a08;1050:0a0a-1050:0a42;1050:0a44-1050:0a7a;1050:0a7c-1050:0ab2;1050:0ab4-1050:0aea;1050:0aec-1050:0bca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1050_0882(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int iStack_8;
  int local_6;
  int iStack_4;
  
  local_12 = *(undefined4 *)((int)param_4 + 6);
  local_e = *(undefined4 *)((int)param_4 + 10);
  uVar1 = *(undefined4 *)((int)param_7 + 6);
  uVar2 = *(undefined4 *)((int)param_7 + 10);
  iStack_4 = DAT_1628_2abe - DAT_1628_2aba;
  _local_a = CONCAT22(DAT_1628_2abc - DAT_1628_2ab8,DAT_1628_2ac4 - DAT_1628_2ac0);
  local_6 = DAT_1628_2ac6 - DAT_1628_2ac2;
  _DAT_1628_275e = param_5;
  _DAT_1628_2762 = param_6;
  _DAT_1628_2766 = param_2;
  _DAT_1628_276a = param_3;
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_1 != 0) {
    FUN_1010_09b2((int *)&local_12,unaff_SS,(int *)&local_12,unaff_SS,(int *)(iVar3 + 2),uVar6);
  }
  pcVar8 = (char *)s_iTime_1628_100d + 3;
  uVar4 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_12));
  if ((char)uVar4 == '\0') {
    if (DAT_1628_2768 < local_12._2_2_) {
      _DAT_1628_2766 = CONCAT22(local_12._2_2_,DAT_1628_2766);
      if (local_6 == iStack_4) {
        iVar5 = local_12._2_2_ - DAT_1628_2aba;
      }
      else {
        pcVar8 = (char *)0x1778;
        iVar5 = MULDIV((char *)s_iTime_1628_100d + 3,iStack_4,local_6);
      }
      _DAT_1628_275e = CONCAT22(iVar5 + DAT_1628_2ac2,DAT_1628_275e);
    }
    pcVar9 = pcVar8;
    if (DAT_1628_2766 < (int)(uint)local_12) {
      _DAT_1628_2766 = CONCAT22(DAT_1628_2768,(uint)local_12);
      if (local_a == iStack_8) {
        iVar5 = (uint)local_12 - DAT_1628_2ab8;
      }
      else {
        pcVar9 = (char *)0x1778;
        iVar5 = MULDIV(pcVar8,iStack_8,local_a);
      }
      _DAT_1628_275e = CONCAT22(DAT_1628_2760,iVar5 + DAT_1628_2ac0);
    }
    pcVar7 = pcVar9;
    if (local_e._2_2_ < DAT_1628_276c) {
      _DAT_1628_276a = CONCAT22(local_e._2_2_,DAT_1628_276a);
      if (local_6 == iStack_4) {
        iVar5 = local_e._2_2_ - DAT_1628_2aba;
      }
      else {
        pcVar7 = (char *)0x1778;
        iVar5 = MULDIV(pcVar9,iStack_4,local_6);
      }
      _DAT_1628_2762 = CONCAT22(iVar5 + DAT_1628_2ac2,DAT_1628_2762);
    }
    pcVar8 = pcVar7;
    if ((int)local_e < DAT_1628_276a) {
      _DAT_1628_276a = CONCAT22(DAT_1628_276c,(int)local_e);
      if (local_a == iStack_8) {
        iVar5 = (int)local_e - DAT_1628_2ab8;
      }
      else {
        pcVar8 = (char *)0x1778;
        iVar5 = MULDIV(pcVar7,iStack_8,local_a);
      }
      _DAT_1628_2762 = CONCAT22(DAT_1628_2764,iVar5 + DAT_1628_2ac0);
    }
  }
  else {
    _DAT_1628_2766 = local_12;
    _DAT_1628_276a = local_e;
  }
  local_18 = (int)((ulong)uVar1 >> 0x10);
  pcVar9 = pcVar8;
  if (DAT_1628_2760 < local_18) {
    _DAT_1628_275e = CONCAT22(local_18,DAT_1628_275e);
    if (local_6 == iStack_4) {
      local_18 = local_18 - DAT_1628_2ac2;
    }
    else {
      pcVar9 = (char *)0x1778;
      local_18 = MULDIV(pcVar8,local_6,iStack_4);
    }
    _DAT_1628_2766 = CONCAT22(local_18 + DAT_1628_2aba,DAT_1628_2766);
  }
  local_1a = (int)uVar1;
  pcVar8 = pcVar9;
  if (DAT_1628_275e < local_1a) {
    _DAT_1628_275e = CONCAT22(DAT_1628_2760,local_1a);
    if (local_a == iStack_8) {
      local_1a = local_1a - DAT_1628_2ac0;
    }
    else {
      pcVar8 = (char *)0x1778;
      local_1a = MULDIV(pcVar9,local_a,iStack_8);
    }
    _DAT_1628_2766 = CONCAT22(DAT_1628_2768,local_1a + DAT_1628_2ab8);
  }
  local_14 = (int)((ulong)uVar2 >> 0x10);
  pcVar9 = pcVar8;
  if (local_14 < DAT_1628_2764) {
    _DAT_1628_2762 = CONCAT22(local_14,DAT_1628_2762);
    if (local_6 == iStack_4) {
      local_14 = local_14 - DAT_1628_2ac2;
    }
    else {
      pcVar9 = (char *)0x1778;
      local_14 = MULDIV(pcVar8,local_6,iStack_4);
    }
    _DAT_1628_276a = CONCAT22(local_14 + DAT_1628_2aba,DAT_1628_276a);
  }
  local_16 = (int)uVar2;
  if (local_16 < DAT_1628_2762) {
    _DAT_1628_2762 = CONCAT22(DAT_1628_2764,local_16);
    if (local_a == iStack_8) {
      local_16 = local_16 - DAT_1628_2ac0;
    }
    else {
      local_16 = MULDIV(pcVar9,local_a,iStack_8);
    }
    _DAT_1628_276a = CONCAT22(DAT_1628_276c,local_16 + DAT_1628_2ab8);
  }
  if (param_1 != 0) {
    _DAT_1628_276e = _DAT_1628_2766;
    DAT_1628_2772 = _DAT_1628_276a;
    FUN_1018_00f6(-*(int *)(iVar3 + 2),-*(int *)(iVar3 + 4),&DAT_1628_276e);
  }
  FUN_1018_00f6(-*(int *)((int)param_7 + 6),-*(int *)((int)param_7 + 8),&DAT_1628_275e);
  FUN_1018_00f6(-*(int *)((int)param_4 + 6),-*(int *)((int)param_4 + 8),&DAT_1628_2766);
  FUN_1018_00f6(-*(int *)((int)param_7 + 6),-*(int *)((int)param_7 + 8),&DAT_1628_2ac0);
  FUN_1018_00f6(-*(int *)((int)param_4 + 6),-*(int *)((int)param_4 + 8),&DAT_1628_2ab8);
  DAT_1628_2c1e = DAT_1628_2764 - DAT_1628_2760;
  DAT_1628_2c24 = DAT_1628_2762 - DAT_1628_275e;
  DAT_1628_2c20 = DAT_1628_276c - DAT_1628_2768;
  DAT_1628_2c26 = DAT_1628_276a - DAT_1628_2766;
  return;
}


