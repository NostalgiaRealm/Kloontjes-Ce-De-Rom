
/* ==== FUN_1000f64f @ 1000f64f ==== 
 * signature: undefined4 __cdecl FUN_1000f64f(int * param_1)
 * body: 1000f64f-1000f66c
 */

undefined4 __cdecl FUN_1000f64f(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}


