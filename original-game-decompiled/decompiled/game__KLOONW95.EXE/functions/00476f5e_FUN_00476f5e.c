
/* ==== FUN_00476f5e @ 00476f5e ==== 
 * signature: undefined __stdcall FUN_00476f5e(uint * param_1, char param_2, char param_3)
 * body: 00476f5e-00477137
 */

void FUN_00476f5e(uint *param_1,char param_2,char param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 == '\0') {
    if ((short)DAT_00534982 == 2) {
      local_8 = *(uint *)(*param_1 + 8);
      iVar3 = *DAT_00534972 + -0x10 + DAT_0053497a;
      local_10 = *(int *)(iVar3 + 8);
      local_c = *(undefined4 *)(iVar3 + 0xc);
      goto LAB_00477088;
    }
    if ((short)DAT_00534982 != 3) {
      FUN_004816f0(0x3a);
      return;
    }
  }
  else {
    if ((short)DAT_00534982 < 3) {
      if ((short)DAT_00534982 < 2) {
        FUN_004816f0(0x3a);
        return;
      }
      iVar3 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_10 = *(int *)(iVar3 + 8);
      local_c = *(undefined4 *)(iVar3 + 0xc);
      FUN_0048262f(&local_10);
      FUN_00476e36((int *)param_1,&local_10,(int *)&local_8);
      FUN_004fbb66(param_1,local_8,&local_10);
      return;
    }
    *(undefined ***)*param_1 = &PTR_FUN_00529180;
  }
  uVar2 = FUN_00483075(2,4,(int *)&local_8);
  if ((char)uVar2 == '\0') {
    return;
  }
  if ((int)local_8 < 1) {
    FUN_00481708(0x3b);
    return;
  }
  local_8 = local_8 - 1;
  iVar3 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
  local_10 = *(int *)(iVar3 + 0x10);
  local_c = *(undefined4 *)(iVar3 + 0x14);
LAB_00477088:
  iVar3 = *(int *)(*param_1 + 8);
  FUN_0048262f(&local_10);
  if ((param_3 == '\0') || (iVar3 <= (int)local_8)) {
    if (local_8 < 0x10000000) {
      FUN_004fba73(param_1,local_8 - 1);
      bVar1 = FUN_004816da();
      if (bVar1) {
        FUN_004fbb66(param_1,local_8,&local_10);
        bVar1 = FUN_004816da();
        if (bVar1) {
          iVar5 = *(int *)(*param_1 + 8) + -1;
          if (iVar3 < iVar5) {
            iVar5 = iVar5 - iVar3;
            puVar4 = (undefined4 *)(*param_1 + 0x14 + iVar3 * 8);
            do {
              *puVar4 = 4;
              iVar5 = iVar5 + -1;
              puVar4[1] = 0;
              puVar4 = puVar4 + 2;
            } while (iVar5 != 0);
          }
        }
      }
    }
    else {
      FUN_00481708(0x35);
    }
  }
  else {
    iVar3 = local_8 * 8 + *param_1;
    FUN_004825f0(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18));
    iVar3 = local_8 * 8 + *param_1;
    *(int *)(iVar3 + 0x14) = local_10;
    *(undefined4 *)(iVar3 + 0x18) = local_c;
  }
  return;
}


