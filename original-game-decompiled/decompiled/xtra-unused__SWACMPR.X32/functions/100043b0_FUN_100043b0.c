
/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined __stdcall FUN_100043b0(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 100043b0-100044a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100043b0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = __ftol();
  lVar5 = __ftol();
  lVar6 = __ftol();
  if ((int)lVar6 < param_3) {
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  else {
    if (param_2 < (int)lVar5) {
      lVar5 = __ftol();
      iVar1 = (int)lVar5;
      goto LAB_1000447d;
    }
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  if (param_3 <= iVar1) {
    iVar1 = param_3;
  }
LAB_1000447d:
  iVar3 = param_2 - (int)lVar4;
  iVar2 = iVar3 - iVar1;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  *param_5 = iVar3;
  _DAT_10022340 = _DAT_10022340 + iVar1 + iVar2;
  return;
}


