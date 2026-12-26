
/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: undefined4 __stdcall FUN_10001300(int param_1, int * param_2, int * param_3)
 * body: 10001300-100014ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001300(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  iVar1 = (int)DAT_10034a98 >> 3;
  if (DAT_10034a80 == 3) {
    param_2[3] = iVar1;
    _DAT_10034a8c = FUN_10001600(param_1,2);
    _DAT_10034a8c = _DAT_10034a8c - iVar1;
    DAT_10034a90 = param_2;
    iVar1 = _DAT_10034a8c * 8;
    _DAT_10034aac = param_1;
    param_2[4] = DAT_10034ab0;
    param_2[5] = DAT_10034a98;
    *param_3 = iVar1;
    return 1;
  }
  iVar5 = param_1 + _DAT_10022064;
  param_2[3] = iVar1 + DAT_10034aa8;
  uVar4 = (int)DAT_10034a98 >> 0x1f;
  if (((DAT_10034a98 ^ uVar4) - uVar4 & 7 ^ uVar4) != uVar4) {
    FUN_10004db0(1,0);
    return 0;
  }
  iVar1 = FUN_10001640(iVar5);
  param_2[1] = iVar1;
  iVar2 = FUN_10001600(iVar5,2);
  if (DAT_10034a80 == 0) {
    iVar3 = FUN_100014c0(iVar5,8,&local_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else if (DAT_10034a80 == 1) {
    iVar5 = FUN_10001680(iVar5,&local_4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(DAT_10034a74 + local_4 * 4);
  }
  else {
    if (DAT_10034a80 != 2) {
      FUN_10004db0(1,0);
      return 0;
    }
    iVar3 = FUN_100014c0(iVar5,9,&local_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar5 = FUN_10001600(iVar5,2);
  param_2[2] = local_4;
  *param_2 = iVar5 + iVar1;
  DAT_10034aa8 = DAT_10034aa8 + ((iVar5 + iVar1) - (iVar1 + iVar2));
  DAT_10034ab0 = DAT_10034a78 + DAT_10034aa8 * -8;
  if (DAT_10034ab0 < 1) {
    DAT_10034ab0 = 0;
  }
  param_2[4] = DAT_10034ab0;
  param_2[5] = DAT_10034a98;
  *param_3 = (iVar1 + iVar2) * 8;
  return 1;
}


