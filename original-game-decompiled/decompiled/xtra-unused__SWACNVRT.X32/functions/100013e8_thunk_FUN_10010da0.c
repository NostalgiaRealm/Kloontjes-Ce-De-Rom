
/* ==== thunk_FUN_10010da0 @ 100013e8 ==== 
 * signature: undefined __stdcall thunk_FUN_10010da0(int param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 100013e8-100013ec
 * thunk to: FUN_10010da0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10010da0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uStack_8;
  uint uStack_4;
  
  lVar4 = __ftol();
  lVar5 = __ftol();
  lVar6 = __ftol();
  if ((int)lVar6 < param_3) {
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  else {
    uStack_4 = (uint)((ulonglong)(double)param_1 >> 0x20);
    if (param_2 < (int)lVar5) {
      if (DAT_1008c9ec != 0) {
        uStack_8 = SUB84((double)param_1,0);
        __adj_fdiv_m64(uStack_8,uStack_4);
      }
      lVar5 = __ftol();
      iVar1 = (int)lVar5;
      goto LAB_10010e87;
    }
    lVar5 = __ftol();
    iVar1 = (int)lVar5;
  }
  if (param_3 <= iVar1) {
    iVar1 = param_3;
  }
LAB_10010e87:
  iVar3 = param_2 - (int)lVar4;
  iVar2 = iVar3 - iVar1;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  *param_5 = iVar3;
  _DAT_10085928 = _DAT_10085928 + iVar1 + iVar2;
  return;
}


