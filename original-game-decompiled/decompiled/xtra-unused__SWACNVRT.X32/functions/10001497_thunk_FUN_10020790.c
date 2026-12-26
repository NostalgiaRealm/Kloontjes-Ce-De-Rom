
/* ==== thunk_FUN_10020790 @ 10001497 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10020790(int param_1, int * param_2, int * param_3)
 * body: 10001497-1000149b
 * thunk to: FUN_10020790
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10020790(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iStack_4;
  
  iVar1 = (int)DAT_10035498 >> 3;
  if (DAT_1003547c == 3) {
    param_2[3] = iVar1;
    _DAT_10035494 = FUN_10020590(param_1,2);
    _DAT_10035494 = _DAT_10035494 - iVar1;
    DAT_1003545c = param_2;
    iVar1 = _DAT_10035494 * 8;
    _DAT_10035458 = param_1;
    param_2[4] = DAT_10035460;
    param_2[5] = DAT_10035498;
    *param_3 = iVar1;
    return 1;
  }
  iVar5 = param_1 + _DAT_1008c578;
  param_2[3] = iVar1 + DAT_10035490;
  uVar4 = (int)DAT_10035498 >> 0x1f;
  if (((DAT_10035498 ^ uVar4) - uVar4 & 7 ^ uVar4) != uVar4) {
    thunk_FUN_1001e8c0(1,0);
    return 0;
  }
  iVar1 = FUN_10020600(iVar5);
  param_2[1] = iVar1;
  iVar2 = FUN_10020590(iVar5,2);
  if (DAT_1003547c == 0) {
    iVar3 = FUN_10020400(iVar5,8,&iStack_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else if (DAT_1003547c == 1) {
    iVar5 = FUN_100206d0(iVar5,&iStack_4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(DAT_10035474 + iStack_4 * 4);
  }
  else {
    if (DAT_1003547c != 2) {
      thunk_FUN_1001e8c0(1,0);
      return 0;
    }
    iVar3 = FUN_10020400(iVar5,9,&iStack_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar5 = FUN_10020590(iVar5,2);
  param_2[2] = iStack_4;
  *param_2 = iVar5 + iVar1;
  DAT_10035490 = DAT_10035490 + ((iVar5 + iVar1) - (iVar1 + iVar2));
  DAT_10035460 = DAT_10035470 + DAT_10035490 * -8;
  if (DAT_10035460 < 1) {
    DAT_10035460 = 0;
  }
  param_2[4] = DAT_10035460;
  param_2[5] = DAT_10035498;
  *param_3 = (iVar1 + iVar2) * 8;
  return 1;
}


