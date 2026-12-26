
/* ==== thunk_FUN_10013ff0 @ 10001104 ==== 
 * signature: undefined __stdcall thunk_FUN_10013ff0(undefined4 param_1, undefined2 * param_2, short param_3, short param_4)
 * body: 10001104-10001108
 * thunk to: FUN_10013ff0
 */

void thunk_FUN_10013ff0(float *param_1,undefined2 *param_2,short param_3,short param_4)

{
  int iVar1;
  longlong lVar2;
  
  if (0 < param_3) {
    iVar1 = (int)param_3;
    do {
      lVar2 = __ftol();
      *param_2 = (short)lVar2;
      param_2 = param_2 + (short)((uint)(int)param_4 >> 1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


