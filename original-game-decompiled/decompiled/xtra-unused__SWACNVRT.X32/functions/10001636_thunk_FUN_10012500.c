
/* ==== thunk_FUN_10012500 @ 10001636 ==== 
 * signature: int __stdcall thunk_FUN_10012500(int param_1, int param_2, uint param_3, int param_4)
 * body: 10001636-1000163a
 * thunk to: FUN_10012500
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_10012500(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if (((float)param_2 * _DAT_10085998 <= (float)param_1) ||
     ((float)(int)param_3 <= _DAT_100859ac * (float)param_2)) {
    lVar3 = __ftol();
    param_3 = (uint)lVar3;
  }
  iVar1 = param_3 + param_2 + -0x32;
  if (param_1 <= iVar1) {
    iVar1 = param_1;
  }
  iVar2 = iVar1;
  if ((0 < param_4) && (iVar2 = param_4 + param_2, param_4 + param_2 <= iVar1)) {
    iVar2 = iVar1;
  }
  return iVar2;
}


