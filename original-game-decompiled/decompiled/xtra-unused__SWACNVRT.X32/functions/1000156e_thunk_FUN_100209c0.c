
/* ==== thunk_FUN_100209c0 @ 1000156e ==== 
 * signature: undefined4 __stdcall thunk_FUN_100209c0(int param_1, int * param_2)
 * body: 1000156e-10001572
 * thunk to: FUN_100209c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_100209c0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iStack_8;
  int iStack_4;
  
  piVar7 = &iStack_8;
  piVar8 = &iStack_8;
  if (DAT_1003547c == 3) {
    iStack_4 = param_1 + DAT_10035498 * 2;
    uVar6 = 1;
    if (DAT_1008c9ec != 0) {
      __adj_fdiv_m32i();
      piVar8 = piVar7;
    }
    lVar5 = __ftol();
    iVar1 = FUN_10020400((int)lVar5,uVar6,piVar8);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_10020590(*(int *)(DAT_10035474 + iStack_8 * 4),2);
    iVar3 = iVar1 - _DAT_10035494;
    DAT_1003545c[1] = 0;
    param_1 = param_1 + iVar3 * 8;
    DAT_1003545c[2] = iStack_8;
    *DAT_1003545c = iVar1;
    DAT_10035460 = (0x3c0 - iVar1) * 8;
    if ((int)DAT_10035460 < 1) {
      DAT_10035460 = 0;
    }
    if (0xff7 < (int)DAT_10035460) {
      DAT_10035460 = 0xff8;
    }
  }
  DAT_10035498 = DAT_10035498 + param_1;
  iVar1 = DAT_10035498 - DAT_10035460;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  uVar2 = DAT_10035460;
  if ((int)DAT_10035498 <= (int)DAT_10035460) {
    uVar2 = DAT_10035498;
  }
  uVar4 = (int)uVar2 >> 0x1f;
  iVar1 = ((uVar2 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4;
  DAT_10035498 = uVar2 - iVar1;
  *param_2 = *param_2 + iVar1;
  if (-1 < (int)DAT_10035498) {
    return 1;
  }
  thunk_FUN_1001e8c0(1,0x2100);
  return 0;
}


