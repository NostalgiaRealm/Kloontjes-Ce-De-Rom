
/* ==== FUN_004ebfa3 @ 004ebfa3 ==== 
 * signature: int __stdcall FUN_004ebfa3(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004ebfa3-004ec100
 */

int FUN_004ebfa3(uint *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = -1;
  local_8 = -1;
  if ((0 < *(int *)(*param_1 + 4)) && (param_4 == 0)) {
    FUN_004eba27((int *)param_1,*(int *)(*param_1 + 4) + -1,&local_10,&local_c);
    if (local_c < param_2) {
      return *(int *)(*param_1 + 4);
    }
    if ((local_10 < param_2) && (param_3 < local_c)) {
      iVar2 = *(int *)(*param_1 + 4) + -1;
LAB_004ec006:
      local_8 = local_c;
      FUN_004ebbf6((int *)param_1,iVar2,-2,param_2 + -1,1);
      uVar1 = FUN_004ebcb3(param_1,iVar2 + 1,param_3 + 1,local_8);
      if ((short)uVar1 != 0) {
        FUN_004ebbf6((int *)param_1,iVar2,-2,local_8,1);
        return (int)(short)uVar1;
      }
      return iVar2 + 1;
    }
    FUN_004ec101((int *)param_1,param_2,&param_4);
  }
  iVar2 = param_4;
  if (param_4 < *(int *)(*param_1 + 4)) {
    do {
      FUN_004eba27((int *)param_1,iVar2,&local_10,&local_c);
      if (param_2 <= local_c) {
        if (param_3 < local_10) break;
        if (local_10 < param_2) {
          if (param_3 < local_c) goto LAB_004ec006;
          if (param_2 <= local_10) goto LAB_004ec092;
LAB_004ec0ad:
          iVar4 = param_2 + -1;
          iVar3 = -2;
        }
        else {
LAB_004ec092:
          if (local_c <= param_3) {
            local_14 = iVar2;
            if (local_8 < 0) {
              local_8 = iVar2;
            }
            goto LAB_004ec0c7;
          }
          if (local_10 < param_2) goto LAB_004ec0ad;
          iVar4 = -2;
          iVar3 = param_3 + 1;
        }
        FUN_004ebbf6((int *)param_1,iVar2,iVar3,iVar4,1);
      }
LAB_004ec0c7:
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*param_1 + 4));
  }
  if (-1 < local_8) {
    FUN_004ebd54((int *)param_1,local_8,local_14);
    iVar2 = iVar2 + (local_8 - local_14) + -1;
  }
  if (0 < iVar2) {
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}


