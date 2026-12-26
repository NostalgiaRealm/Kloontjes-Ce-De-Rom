
/* ==== FUN_1000b1d0 @ 1000b1d0 ==== 
 * signature: undefined4 __cdecl FUN_1000b1d0(undefined4 * param_1, ushort * param_2)
 * body: 1000b1d0-1000b653
 */

undefined4 __cdecl FUN_1000b1d0(undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined4 uVar4;
  int iVar5;
  undefined3 extraout_var_04;
  uint uVar6;
  ushort uVar7;
  float *pfVar8;
  float10 fVar9;
  float local_8 [2];
  
  pfVar8 = (float *)0x0;
  bVar1 = false;
  piVar3 = FUN_1000c000((int)param_1,(uint)*param_2);
  uVar6 = *(uint *)(param_2 + 2);
  if (uVar6 < 2) {
    iVar5 = FUN_1000a7b0(param_1,param_2,1);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = (uint)param_2[1];
    switch(uVar6) {
    case 1:
    case 3:
    case 6:
    case 8:
      if ((piVar3[2] != 4) && (piVar3[2] != 9)) {
        if (*(short *)(param_1 + 0x42) == 0x4d4d) {
          uVar7 = (ushort)(*(uint *)(param_2 + 4) >> (*(byte *)(param_1[0x45] + uVar6 * 4) & 0x1f))
                  & *(ushort *)(param_1[0x46] + uVar6 * 4);
        }
        else {
          uVar7 = (ushort)*(undefined4 *)(param_1[0x46] + uVar6 * 4) & param_2[4];
        }
        local_8[0] = (float)CONCAT22(local_8[0]._2_2_,uVar7);
        if (*(char *)((int)piVar3 + 0xf) != '\0') {
          uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
          return uVar4;
        }
        uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
        return uVar4;
      }
switchD_1000b408_caseD_4:
      if (*(short *)(param_1 + 0x42) == 0x4d4d) {
        local_8[0] = (float)(*(uint *)(param_2 + 4) >> (*(byte *)(param_1[0x45] + uVar6 * 4) & 0x1f)
                            & *(uint *)(param_1[0x46] + uVar6 * 4));
      }
      else {
        local_8[0] = (float)(*(uint *)(param_1[0x46] + uVar6 * 4) & *(uint *)(param_2 + 4));
      }
      if (*(char *)((int)piVar3 + 0xf) == '\0') {
        uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
        return uVar4;
      }
      uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
      return uVar4;
    case 2:
    case 7:
      uVar6 = FUN_1000a940(param_1,param_2,local_8);
      if (uVar6 == 0) {
        return 0;
      }
      local_8[0]._0_2_ = (ushort)local_8[0]._0_1_;
      uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
      return uVar4;
    case 4:
    case 9:
      goto switchD_1000b408_caseD_4;
    case 5:
    case 10:
    case 0xb:
      if (param_2[1] == 0xb) {
        fVar9 = FUN_1000aac0((int)param_1,(int)param_2);
      }
      else {
        fVar9 = FUN_1000aa50(param_1,param_2);
      }
      local_8[0] = (float)fVar9;
      if (*(char *)((int)piVar3 + 0xf) != '\0') {
        uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
        return uVar4;
      }
      uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
      return uVar4;
    case 0xc:
      bVar1 = FUN_1000aea0(param_1,param_2,local_8);
      if (CONCAT31(extraout_var_04,bVar1) != 0) {
        if (*(char *)((int)piVar3 + 0xf) == '\0') {
          uVar7 = *param_2;
        }
        else {
          uVar7 = *param_2;
        }
        iVar5 = FUN_100074a0((int)param_1,(uint)uVar7);
        if (iVar5 != 0) {
          return 1;
        }
      }
      return 0;
    default:
      return 0;
    }
  }
  switch(param_2[1]) {
  case 1:
  case 6:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 * 2);
    if ((pfVar8 == (float *)0x0) ||
       (bVar1 = FUN_1000ab30(param_1,param_2,(ushort *)pfVar8), CONCAT31(extraout_var,bVar1) == 0))
    goto LAB_1000b38a;
    bVar1 = true;
    break;
  case 2:
  case 7:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 + 1);
    if (pfVar8 == (float *)0x0) {
LAB_1000b27b:
      bVar1 = false;
    }
    else {
      bVar1 = true;
      uVar6 = FUN_1000a940(param_1,param_2,pfVar8);
      if (uVar6 == 0) goto LAB_1000b27b;
    }
    uVar4 = 0;
    if (!bVar1) goto LAB_1000b3c1;
    *(undefined1 *)(*(int *)(param_2 + 2) + (int)pfVar8) = 0;
    bVar1 = true;
    break;
  case 3:
  case 8:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 * 2);
    if ((pfVar8 == (float *)0x0) ||
       (bVar1 = FUN_1000ac40(param_1,param_2,pfVar8), CONCAT31(extraout_var_00,bVar1) == 0))
    goto LAB_1000b38a;
    bVar1 = true;
    break;
  case 4:
  case 9:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 << 2);
    if ((pfVar8 == (float *)0x0) ||
       (bVar1 = FUN_1000ad80(param_1,param_2,pfVar8), CONCAT31(extraout_var_01,bVar1) == 0))
    goto LAB_1000b38a;
    bVar1 = true;
    break;
  case 5:
  case 10:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 << 2);
    if ((pfVar8 == (float *)0x0) || (iVar5 = FUN_1000adc0(param_1,param_2,pfVar8), iVar5 == 0))
    goto LAB_1000b38a;
    bVar1 = true;
    break;
  case 0xb:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 << 2);
    if ((pfVar8 == (float *)0x0) ||
       (bVar1 = FUN_1000ae70(param_1,param_2,pfVar8), CONCAT31(extraout_var_02,bVar1) == 0))
    goto LAB_1000b38a;
    bVar1 = true;
    break;
  case 0xc:
    pfVar8 = (float *)FUN_10009a50(param_1,uVar6 << 3);
    if (pfVar8 != (float *)0x0) {
      bVar1 = true;
      bVar2 = FUN_1000aea0(param_1,param_2,pfVar8);
      if (CONCAT31(extraout_var_03,bVar2) != 0) break;
    }
LAB_1000b38a:
    bVar1 = false;
  }
  uVar4 = 0;
  if (bVar1) {
    if (*(char *)((int)piVar3 + 0xf) == '\0') {
      uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
    }
    else {
      uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
    }
  }
LAB_1000b3c1:
  if (pfVar8 == (float *)0x0) {
    return uVar4;
  }
  FUN_100097b0(pfVar8);
  return uVar4;
}


