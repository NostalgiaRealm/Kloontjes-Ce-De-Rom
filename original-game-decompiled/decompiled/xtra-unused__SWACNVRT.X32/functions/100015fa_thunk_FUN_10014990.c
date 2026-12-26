
/* ==== thunk_FUN_10014990 @ 100015fa ==== 
 * signature: undefined __stdcall thunk_FUN_10014990(undefined4 param_1, undefined4 * param_2, int param_3, uint param_4)
 * body: 100015fa-100015fe
 * thunk to: FUN_10014990
 */

void thunk_FUN_10014990(float *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  longlong lVar1;
  
  if (0 < param_3) {
    do {
      lVar1 = __ftol();
      *param_2 = (int)lVar1;
      param_2 = (undefined4 *)((int)param_2 + (param_4 & 0xfffffffc));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


