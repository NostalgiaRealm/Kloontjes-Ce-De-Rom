
/* ==== FUN_1000a110 @ 1000a110 ==== 
 * signature: int __stdcall FUN_1000a110(int param_1, int param_2, uint param_3, int param_4)
 * body: 1000a110-1000a1c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000a110(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if ((_DAT_10025380 * (float)param_2 <= (float)param_1) ||
     ((float)(int)param_3 <= (float)param_2 * _DAT_10025394)) {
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


