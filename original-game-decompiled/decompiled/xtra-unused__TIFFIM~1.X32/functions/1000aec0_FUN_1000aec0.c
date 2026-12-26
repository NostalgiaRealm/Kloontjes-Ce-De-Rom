
/* ==== FUN_1000aec0 @ 1000aec0 ==== 
 * signature: bool __cdecl FUN_1000aec0(undefined4 * param_1, ushort * param_2, float * param_3)
 * body: 1000aec0-1000b191
 */

bool __cdecl FUN_1000aec0(undefined4 *param_1,ushort *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  short *psVar3;
  undefined3 extraout_var_01;
  double *pdVar4;
  undefined3 extraout_var_02;
  float *pfVar5;
  int iVar6;
  ushort *puVar7;
  
  switch(param_2[1]) {
  case 1:
  case 6:
    bVar2 = FUN_1000ab30(param_1,param_2,(ushort *)param_3);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return false;
    }
    if (param_2[1] == 1) {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        puVar7 = (ushort *)((int)param_3 + iVar6 * 2);
        while( true ) {
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)*puVar7;
          pdVar4 = pdVar4 + -1;
          puVar7 = puVar7 + -1;
        }
        *pdVar4 = (double)*puVar7;
        return true;
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        psVar3 = (short *)((int)param_3 + iVar6 * 2);
        while( true ) {
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)(int)*psVar3;
          pdVar4 = pdVar4 + -1;
          psVar3 = psVar3 + -1;
        }
        *pdVar4 = (double)(int)*psVar3;
        return true;
      }
    }
    break;
  default:
    FUN_1000c000((int)param_1,(uint)*param_2);
    FUN_100062b0(*param_1,s_Cannot_read_TIFF_ANY_type__d_for_1002fc48);
    return false;
  case 3:
  case 8:
    bVar2 = FUN_1000ac40(param_1,param_2,param_3);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      return false;
    }
    if (param_2[1] == 3) {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        puVar7 = (ushort *)((int)param_3 + iVar6 * 2);
        while( true ) {
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)*puVar7;
          pdVar4 = pdVar4 + -1;
          puVar7 = puVar7 + -1;
        }
        *pdVar4 = (double)*puVar7;
        return true;
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        psVar3 = (short *)((int)param_3 + iVar6 * 2);
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        while( true ) {
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)(int)*psVar3;
          psVar3 = psVar3 + -1;
          pdVar4 = pdVar4 + -1;
        }
        *pdVar4 = (double)(int)*psVar3;
        return true;
      }
    }
    break;
  case 4:
  case 9:
    bVar2 = FUN_1000ad80(param_1,param_2,param_3);
    if (CONCAT31(extraout_var_01,bVar2) == 0) {
      return false;
    }
    if (param_2[1] == 4) {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        pfVar5 = param_3 + iVar6;
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        while( true ) {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + -1;
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)(uint)fVar1;
          pdVar4 = pdVar4 + -1;
        }
        *pdVar4 = (double)(uint)fVar1;
        return true;
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 2) + -1;
      if (-1 < iVar6) {
        pfVar5 = param_3 + iVar6;
        pdVar4 = (double *)(param_3 + iVar6 * 2);
        while( true ) {
          fVar1 = *pfVar5;
          pfVar5 = pfVar5 + -1;
          iVar6 = iVar6 + -1;
          if (iVar6 < 0) break;
          *pdVar4 = (double)(int)fVar1;
          pdVar4 = pdVar4 + -1;
        }
        *pdVar4 = (double)(int)fVar1;
        return true;
      }
    }
    break;
  case 5:
  case 10:
    iVar6 = FUN_1000adc0(param_1,param_2,param_3);
    if (iVar6 == 0) {
      return false;
    }
    iVar6 = *(int *)(param_2 + 2) + -1;
    if (-1 < iVar6) {
      pfVar5 = param_3 + iVar6;
      pdVar4 = (double *)(param_3 + iVar6 * 2);
      while( true ) {
        fVar1 = *pfVar5;
        pfVar5 = pfVar5 + -1;
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) break;
        *pdVar4 = (double)fVar1;
        pdVar4 = pdVar4 + -1;
      }
      *pdVar4 = (double)fVar1;
      return true;
    }
    break;
  case 0xb:
    bVar2 = FUN_1000ae70(param_1,param_2,param_3);
    if (CONCAT31(extraout_var_02,bVar2) == 0) {
      return false;
    }
    iVar6 = *(int *)(param_2 + 2) + -1;
    if (-1 < iVar6) {
      pfVar5 = param_3 + iVar6;
      pdVar4 = (double *)(param_3 + iVar6 * 2);
      while( true ) {
        fVar1 = *pfVar5;
        pfVar5 = pfVar5 + -1;
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) break;
        *pdVar4 = (double)fVar1;
        pdVar4 = pdVar4 + -1;
      }
      *pdVar4 = (double)fVar1;
    }
    break;
  case 0xc:
    bVar2 = FUN_1000aea0(param_1,param_2,param_3);
    return bVar2;
  }
  return true;
}


