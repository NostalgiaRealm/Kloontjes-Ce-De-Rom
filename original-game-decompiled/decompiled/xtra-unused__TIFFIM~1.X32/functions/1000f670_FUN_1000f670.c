
/* ==== FUN_1000f670 @ 1000f670 ==== 
 * signature: undefined4 __cdecl FUN_1000f670(undefined4 * param_1)
 * body: 1000f670-1000f7b6
 */

undefined4 __cdecl FUN_1000f670(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  SIZE_T SVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = param_1[0x61];
  if (*(short *)(param_1 + 0x10) != 1) {
    FUN_100062b0(*param_1,s_Bits_sample_must_be_1_for_Group_3_100306bc);
    return 0;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 4) == 0) {
    SVar3 = FUN_10008c30((int)param_1);
    uVar5 = param_1[9];
  }
  else {
    SVar3 = FUN_10008e90((int)param_1);
    uVar5 = param_1[0xc];
  }
  *(SIZE_T *)(iVar1 + 4) = SVar3;
  *(uint *)(iVar1 + 8) = uVar5;
  if (((*(byte *)(iVar1 + 0x18) & 1) != 0) || (bVar2 = false, *(short *)(param_1 + 0x11) == 4)) {
    bVar2 = true;
  }
  if (param_1[2] == 0) {
    iVar1 = param_1[0x61];
    if (bVar2) {
      uVar5 = (uVar5 + 0x1f & 0xffffffe0) * 2;
    }
    iVar4 = FUN_100097a0(uVar5 * 2);
    *(int *)(iVar1 + 0x44) = iVar4;
    if (iVar4 == 0) {
      FUN_100062b0(s_Fax3SetupState_10030684,s__s__No_space_for_Group_3_4_run_a_10030694);
      return 0;
    }
    *(int *)(iVar1 + 0x4c) = iVar4;
    if (bVar2) {
      *(uint *)(iVar1 + 0x48) = (uVar5 & 0xfffffffe) + *(int *)(iVar1 + 0x44);
    }
    else {
      *(undefined4 *)(iVar1 + 0x48) = 0;
    }
    if ((*(byte *)(iVar1 + 0x18) & 1) != 0) {
      param_1[0x56] = FUN_1000e330;
      param_1[0x58] = FUN_1000e330;
      param_1[0x5a] = FUN_1000e330;
      return 1;
    }
  }
  else if (bVar2) {
    iVar1 = param_1[0x61];
    iVar4 = FUN_100097a0(SVar3);
    *(int *)(iVar1 + 0x3c) = iVar4;
    if (iVar4 == 0) {
      FUN_100062b0(s_Fax3SetupState_10030684,s__s__No_space_for_Group_3_4_refer_10030658);
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1[0x61] + 0x3c) = 0;
  }
  return 1;
}


