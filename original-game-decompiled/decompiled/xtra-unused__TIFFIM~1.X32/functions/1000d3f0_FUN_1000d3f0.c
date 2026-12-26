
/* ==== FUN_1000d3f0 @ 1000d3f0 ==== 
 * signature: undefined4 __cdecl FUN_1000d3f0(undefined4 * param_1, int param_2, ushort param_3, ushort * param_4, uint param_5, double * param_6)
 * body: 1000d3f0-1000d6bb
 */

undefined4 __cdecl
FUN_1000d3f0(undefined4 *param_1,int param_2,ushort param_3,ushort *param_4,uint param_5,
            double *param_6)

{
  double dVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  longlong lVar8;
  uint local_58;
  undefined4 local_54;
  float local_50 [20];
  
  local_54 = 0;
  pfVar2 = local_50;
  if (0x50 < param_5 * *(int *)(&DAT_10020ea8 + param_2 * 4)) {
    pfVar2 = (float *)FUN_100097a0(param_5 * *(int *)(&DAT_10020ea8 + param_2 * 4));
  }
  switch(param_2) {
  case 1:
    uVar5 = 0;
    if (param_5 != 0) {
      do {
        uVar6 = uVar5 + 1;
        lVar8 = __ftol();
        *(char *)(uVar5 + (int)pfVar2) = (char)lVar8;
        uVar5 = uVar6;
      } while (uVar6 < param_5);
    }
    *param_4 = param_3;
    param_4[1] = (ushort)param_2;
    *(uint *)(param_4 + 2) = param_5;
    iVar3 = FUN_1000d110(param_1,param_4,pfVar2);
    goto joined_r0x1000d633;
  default:
    goto switchD_1000d436_caseD_2;
  case 3:
    if (param_5 != 0) {
      local_58 = param_5;
      pfVar7 = pfVar2;
      do {
        lVar8 = __ftol();
        *(short *)pfVar7 = (short)lVar8;
        pfVar7 = (float *)((int)pfVar7 + 2);
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    iVar3 = FUN_1000d150(param_1,(ushort)param_2,param_3,param_4,param_5,(ushort *)pfVar2);
    break;
  case 4:
    if (param_5 != 0) {
      local_58 = param_5;
      pfVar7 = pfVar2;
      do {
        lVar8 = __ftol();
        *pfVar7 = (float)lVar8;
        pfVar7 = pfVar7 + 1;
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    iVar3 = FUN_1000d1f0(param_1,(ushort)param_2,param_3,param_4,param_5,pfVar2);
    break;
  case 6:
    uVar5 = 0;
    if (param_5 != 0) {
      do {
        uVar6 = uVar5 + 1;
        lVar8 = __ftol();
        *(char *)(uVar5 + (int)pfVar2) = (char)lVar8;
        uVar5 = uVar6;
      } while (uVar6 < param_5);
    }
    *param_4 = param_3;
    param_4[1] = (ushort)param_2;
    *(uint *)(param_4 + 2) = param_5;
    iVar3 = FUN_1000d110(param_1,param_4,pfVar2);
    break;
  case 8:
    if (param_5 != 0) {
      local_58 = param_5;
      pfVar7 = pfVar2;
      do {
        lVar8 = __ftol();
        *(short *)pfVar7 = (short)lVar8;
        pfVar7 = (float *)((int)pfVar7 + 2);
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    iVar3 = FUN_1000d150(param_1,(ushort)param_2,param_3,param_4,param_5,(ushort *)pfVar2);
    break;
  case 9:
    if (param_5 != 0) {
      local_58 = param_5;
      pfVar7 = pfVar2;
      do {
        lVar8 = __ftol();
        *pfVar7 = (float)lVar8;
        pfVar7 = pfVar7 + 1;
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    iVar3 = FUN_1000d1f0(param_1,(ushort)param_2,param_3,param_4,param_5,pfVar2);
    goto joined_r0x1000d633;
  case 0xb:
    uVar5 = param_5;
    pfVar7 = pfVar2;
    if (param_5 != 0) {
      while( true ) {
        dVar1 = *param_6;
        param_6 = param_6 + 1;
        if (uVar5 - 1 == 0) break;
        *pfVar7 = (float)dVar1;
        uVar5 = uVar5 - 1;
        pfVar7 = pfVar7 + 1;
      }
      *pfVar7 = (float)dVar1;
    }
    iVar3 = FUN_1000d380(param_1,(ushort)param_2,param_3,param_4,param_5,pfVar2);
joined_r0x1000d633:
    if (iVar3 == 0) goto switchD_1000d436_caseD_2;
    goto LAB_1000d682;
  case 0xc:
    uVar4 = FUN_1000d3c0(param_1,(ushort)param_2,param_3,param_4,param_5,(undefined4 *)param_6);
    return uVar4;
  }
  if (iVar3 != 0) {
LAB_1000d682:
    local_54 = 1;
  }
switchD_1000d436_caseD_2:
  if (pfVar2 != local_50) {
    FUN_100097b0(pfVar2);
  }
  return local_54;
}


