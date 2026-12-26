
/* ==== FUN_004ebe1f @ 004ebe1f ==== 
 * signature: int __stdcall FUN_004ebe1f(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004ebe1f-004ebfa2
 */

int FUN_004ebe1f(uint *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = param_3;
  iVar4 = -1;
  local_1c = -1;
  local_14 = -1;
  iVar3 = param_2;
  if ((0 < *(int *)(*param_1 + 4)) && (param_4 == 0)) {
    FUN_004eba27((int *)param_1,*(int *)(*param_1 + 4) + -1,&local_10,&local_c);
    if (local_c + 1 < param_2) {
      local_8 = *(int *)(*param_1 + 4);
      goto LAB_004ebe79;
    }
    if (local_10 <= param_2) {
      if (param_3 <= local_c) {
        return *(int *)(*param_1 + 4) + -1;
      }
      iVar3 = local_10;
      iVar4 = *(int *)(*param_1 + 4) + -1;
      goto LAB_004ebe79;
    }
    iVar2 = 0;
    if (param_2 != 0) {
      iVar2 = param_2 + -1;
    }
    FUN_004ec101((int *)param_1,iVar2,&param_4);
  }
  local_8 = param_4;
  iVar2 = iVar4;
  if (param_4 < *(int *)(*param_1 + 4)) {
    do {
      FUN_004eba27((int *)param_1,local_8,&local_10,&local_c);
      iVar4 = iVar2;
      if (param_2 <= local_c + 1) {
        if (param_3 < local_10 + -1) break;
        if ((local_10 <= iVar3) && (local_18 <= local_c)) {
          return local_8;
        }
        iVar4 = local_8;
        if (-1 < iVar2) {
          if (local_14 < 0) {
            local_14 = local_8;
          }
          local_1c = local_8;
          iVar4 = iVar2;
        }
        if (local_10 < iVar3) {
          iVar3 = local_10;
        }
        if (local_18 < local_c) {
          local_18 = local_c;
        }
      }
      local_8 = local_8 + 1;
      iVar2 = iVar4;
    } while (local_8 < *(int *)(*param_1 + 4));
  }
LAB_004ebe79:
  if (iVar4 < 0) {
    uVar1 = FUN_004ebcb3(param_1,local_8,iVar3,local_18);
    iVar4 = (int)(short)uVar1;
    if ((short)uVar1 == 0) {
      iVar4 = local_8;
    }
  }
  else {
    FUN_004ebbf6((int *)param_1,iVar4,iVar3,local_18,1);
    if ((-1 < local_14) && (FUN_004ebd54((int *)param_1,local_14,local_1c), local_1c < iVar4)) {
      iVar4 = (local_14 - local_1c) + -1 + iVar4;
    }
  }
  return iVar4;
}


