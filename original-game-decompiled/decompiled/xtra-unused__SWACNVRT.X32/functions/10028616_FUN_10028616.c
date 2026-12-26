
/* ==== FUN_10028616 @ 10028616 ==== 
 * signature: undefined4 __cdecl FUN_10028616(ushort * param_1, uint * param_2, int * param_3)
 * body: 10028616-100287b1
 */

undefined4 __cdecl FUN_10028616(ushort *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20 [3];
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = *(uint *)(param_1 + 3);
  local_10 = *(uint *)(param_1 + 1);
  uVar3 = param_1[5] & 0x7fff;
  local_8 = param_1[5] & 0x8000;
  iVar4 = uVar3 - 0x3fff;
  local_c = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar1 = FUN_1002851c((int *)&local_14);
    if (iVar1 == 0) {
      FUN_1002850d(&local_14);
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    __CopyMan(local_20,&local_14);
    iVar1 = FUN_10028425((int)&local_14,param_3[2]);
    if (iVar1 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar1 = param_3[1];
    if (iVar4 < iVar1 - param_3[2]) {
      iVar4 = 0;
      FUN_1002850d(&local_14);
      uVar2 = 2;
    }
    else if (iVar1 < iVar4) {
      if (iVar4 < *param_3) {
        iVar4 = iVar4 + param_3[5];
        local_14 = local_14 & 0x7fffffff;
        FUN_10028541(&local_14,param_3[3]);
        uVar2 = 0;
      }
      else {
        FUN_1002850d(&local_14);
        local_14 = local_14 | 0x80000000;
        FUN_10028541(&local_14,param_3[3]);
        iVar4 = param_3[5] + *param_3;
        uVar2 = 1;
      }
    }
    else {
      __CopyMan(&local_14,local_20);
      FUN_10028541(&local_14,iVar1 - iVar4);
      FUN_10028425((int)&local_14,param_3[2]);
      iVar4 = 0;
      FUN_10028541(&local_14,param_3[3] + 1);
      uVar2 = 2;
    }
  }
  local_14 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) | (local_8 == 0) - 1 & 0x80000000 | local_14
  ;
  if (param_3[4] == 0x40) {
    param_2[1] = local_14;
    *param_2 = local_10;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_14;
  }
  return uVar2;
}


