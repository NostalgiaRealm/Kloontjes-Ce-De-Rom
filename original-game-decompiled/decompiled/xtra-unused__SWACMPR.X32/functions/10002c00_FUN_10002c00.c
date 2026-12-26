
/* ==== FUN_10002c00 @ 10002c00 ==== 
 * signature: undefined4 __stdcall FUN_10002c00(short param_1, short param_2, float * param_3)
 * body: 10002c00-10002e42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002c00(short param_1,short param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar5 = (int)param_2;
  _DAT_10076db0 = *param_3;
  DAT_10076d38 = *param_3;
  bVar3 = DAT_10022178 < *param_3;
  if (0 < DAT_10022174) {
    if (DAT_10076d38 - (float)(&DAT_10076d28)[param_1] <= _DAT_1002217c) {
      if (bVar3) {
        _DAT_10022190 = _DAT_10022190 + 1;
      }
    }
    else if (!bVar3) {
      bVar3 = true;
      _DAT_1002218c = _DAT_1002218c + 1;
    }
    (&DAT_10076d28)[param_1] = DAT_10076d38;
  }
  iVar1 = DAT_10076d64;
  uVar4 = DAT_1002216c;
  if (bVar3) {
    _DAT_10022184 = _DAT_10022184 + 1;
    switch(iVar5) {
    case 0:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_10076da8 + param_1 * 4) < 1) {
        local_4 = 1;
        *(undefined4 *)(&DAT_10076d30 + iVar5) = 0;
        *(undefined4 *)(&DAT_10076d40 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_10076da8 + iVar5) = *(int *)(&DAT_10076da8 + param_1 * 4) + -1;
        local_4 = 0;
      }
      break;
    case 1:
      local_4 = 2;
      *(int *)(&DAT_10076d40 + param_1 * 4) = *(int *)(&DAT_10076d40 + param_1 * 4) + -1;
      break;
    case 2:
      iVar2 = *(int *)(&DAT_10076d30 + param_1 * 4);
      iVar5 = param_1 * 4;
      if (iVar2 < DAT_10022170) {
        *(int *)(&DAT_10076d30 + iVar5) = iVar2 + 1;
        if (iVar1 < iVar2) {
          DAT_10076d64 = iVar2 + 1;
        }
        local_4 = 2;
        *(int *)(&DAT_10076d40 + iVar5) = *(int *)(&DAT_10076d40 + iVar5) + -1;
      }
      else {
        *(undefined4 *)(&DAT_10076da8 + iVar5) = DAT_10022168;
        local_4 = 3;
      }
      break;
    case 3:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_10076da8 + param_1 * 4) < 1) {
        local_4 = 1;
        *(undefined4 *)(&DAT_10076d30 + iVar5) = 0;
        *(undefined4 *)(&DAT_10076d40 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_10076da8 + iVar5) = *(int *)(&DAT_10076da8 + param_1 * 4) + -1;
        local_4 = 0;
      }
      break;
    default:
      DAT_1002560c = DAT_1002560c | 0x40;
      local_4 = 0;
    }
  }
  else {
    _DAT_10022188 = _DAT_10022188 + 1;
    if (iVar5 == 0) {
      iVar1 = *(int *)(&DAT_10076da8 + param_1 * 4);
      if (0 < iVar1) {
        *(int *)(&DAT_10076da8 + param_1 * 4) = iVar1 + -1;
      }
      local_4 = 0;
    }
    if (iVar5 == 3) {
      local_4 = 0;
    }
    if (iVar5 == 2) {
      iVar1 = param_1 * 4;
      iVar2 = *(int *)(&DAT_10076d40 + param_1 * 4);
      local_4 = 2;
      *(int *)(&DAT_10076d40 + iVar1) = iVar2 + -1;
      if (iVar2 < 1) {
        local_4 = 3;
        *(undefined4 *)(&DAT_10076da8 + iVar1) = DAT_10022168;
      }
    }
    if (iVar5 == 1) {
      iVar5 = *(int *)(&DAT_10076d40 + param_1 * 4);
      local_4 = 2;
      *(int *)(&DAT_10076d40 + param_1 * 4) = iVar5 + -1;
      if (iVar5 < 1) {
        local_4 = 3;
      }
    }
  }
  if (DAT_10025488 != 0) {
    local_4 = 2;
  }
  if (DAT_10025484 != 0) {
    local_4 = 0;
  }
  return local_4;
}


