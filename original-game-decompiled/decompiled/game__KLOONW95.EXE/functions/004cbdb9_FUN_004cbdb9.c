
/* ==== FUN_004cbdb9 @ 004cbdb9 ==== 
 * signature: short __stdcall FUN_004cbdb9(short param_1, ushort param_2)
 * body: 004cbdb9-004cbe40
 */

short FUN_004cbdb9(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  longlong lVar3;
  double local_14;
  double local_c;
  
  uVar2 = param_2 + 0x5a;
  while( true ) {
    FUN_004cb93f(param_2,&local_14,&local_c);
    iVar1 = (int)param_1;
    lVar3 = __ftol();
    *(int *)(DAT_0052a7e8 + iVar1 * 8) = (int)lVar3;
    lVar3 = __ftol();
    param_1 = param_1 + 1;
    *(int *)(DAT_0052a7e8 + 4 + iVar1 * 8) = (int)lVar3;
    if (uVar2 == param_2) break;
    param_2 = param_2 + 4;
    if ((short)uVar2 < (short)param_2) {
      param_2 = uVar2;
    }
  }
  return param_1;
}


