
/* ==== thunk_FUN_10013f60 @ 1000118b ==== 
 * signature: undefined __stdcall thunk_FUN_10013f60(undefined4 param_1, undefined2 * param_2, short * param_3, undefined4 param_4, int param_5)
 * body: 1000118b-1000118f
 * thunk to: FUN_10013f60
 */

void thunk_FUN_10013f60(undefined4 param_1,undefined2 *param_2,short *param_3,undefined4 param_4,
                       int param_5)

{
  short *psVar1;
  int iVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  while (0 < param_5) {
    param_5 = param_5 + -1;
    psVar1 = param_3 + 1;
    iVar2 = (int)*param_3;
    puVar3 = param_2;
    param_3 = psVar1;
    if (0 < iVar2) {
      do {
        param_2 = puVar3 + 1;
        lVar4 = __ftol();
        *puVar3 = (short)lVar4;
        iVar2 = iVar2 + -1;
        puVar3 = param_2;
      } while (iVar2 != 0);
    }
  }
  return;
}


