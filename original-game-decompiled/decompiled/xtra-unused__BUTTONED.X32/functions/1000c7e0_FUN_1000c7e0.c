
/* ==== FUN_1000c7e0 @ 1000c7e0 ==== 
 * signature: undefined __cdecl FUN_1000c7e0(int * param_1, int param_2, int param_3, int * param_4)
 * body: 1000c7e0-1000c931
 */

void __cdecl FUN_1000c7e0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  iVar2 = param_4[2] - *param_4;
  iVar1 = param_4[3] - param_4[1];
  SetRect(&local_10,*param_4,param_4[1],param_4[2],param_4[3]);
  if ((((float10)iVar2 / (float10)iVar1 == (float10)param_2 / (float10)param_3) &&
      (iVar2 <= param_2)) && (iVar1 <= param_3)) {
    *param_1 = local_10.left;
    param_1[1] = local_10.top;
    param_1[2] = local_10.right;
    param_1[3] = local_10.bottom;
    return;
  }
  if ((iVar2 < param_2) || (iVar1 < param_3)) {
    if (param_2 < param_3) {
      local_18 = (param_2 * iVar1) / param_3;
      local_14 = iVar1;
      if (iVar2 <= local_18) {
        local_14 = (iVar2 * param_3) / param_2;
        local_18 = iVar2;
      }
    }
    else {
      local_14 = (iVar2 * param_3) / param_2;
      local_18 = iVar2;
      if (iVar1 <= local_14) {
        local_18 = (param_2 * iVar1) / param_3;
        local_14 = iVar1;
      }
    }
  }
  else {
    local_14 = param_3;
    local_18 = param_2;
  }
  iVar2 = *param_4 + (iVar2 - local_18) / 2;
  if (2 < iVar1 - local_14) {
    local_10.top = param_4[1] + (iVar1 - local_14) / 2;
  }
  *param_1 = iVar2;
  param_1[1] = local_10.top;
  param_1[2] = iVar2 + local_18;
  param_1[3] = local_10.top + local_14;
  return;
}


