
/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __stdcall FUN_10001720(int param_1, int * param_2)
 * body: 10001720-10001859
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001720(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_4;
  
  if (DAT_10034a80 == 3) {
    piVar7 = &local_4;
    uVar6 = 1;
    lVar5 = __ftol();
    iVar1 = FUN_100014c0((int)lVar5,uVar6,piVar7);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_10001600(*(int *)(DAT_10034a74 + local_4 * 4),2);
    iVar3 = iVar1 - _DAT_10034a8c;
    DAT_10034a90[1] = 0;
    param_1 = param_1 + iVar3 * 8;
    DAT_10034a90[2] = local_4;
    *DAT_10034a90 = iVar1;
    DAT_10034ab0 = (0x3c0 - iVar1) * 8;
    if ((int)DAT_10034ab0 < 1) {
      DAT_10034ab0 = 0;
    }
    if (0xff7 < (int)DAT_10034ab0) {
      DAT_10034ab0 = 0xff8;
    }
  }
  DAT_10034a98 = DAT_10034a98 + param_1;
  iVar1 = DAT_10034a98 - DAT_10034ab0;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  uVar2 = DAT_10034ab0;
  if ((int)DAT_10034a98 <= (int)DAT_10034ab0) {
    uVar2 = DAT_10034a98;
  }
  uVar4 = (int)uVar2 >> 0x1f;
  iVar1 = ((uVar2 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4;
  DAT_10034a98 = uVar2 - iVar1;
  *param_2 = *param_2 + iVar1;
  if (-1 < (int)DAT_10034a98) {
    return 1;
  }
  FUN_10004db0(1,0x2100);
  return 0;
}


