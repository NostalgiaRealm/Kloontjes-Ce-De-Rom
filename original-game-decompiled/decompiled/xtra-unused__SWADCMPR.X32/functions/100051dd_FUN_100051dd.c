
/* ==== FUN_100051dd @ 100051dd ==== 
 * signature: undefined __cdecl FUN_100051dd(undefined2 * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 100051dd-1000526b
 */

void __cdecl FUN_100051dd(undefined2 *param_1,float *param_2,int param_3,int param_4)

{
  longlong lVar1;
  
  if (0 < param_4) {
    do {
      lVar1 = __ftol();
      *param_1 = (short)lVar1;
      param_4 = param_4 + -1;
      param_1 = param_1 + param_3;
    } while (param_4 != 0);
  }
  return;
}


