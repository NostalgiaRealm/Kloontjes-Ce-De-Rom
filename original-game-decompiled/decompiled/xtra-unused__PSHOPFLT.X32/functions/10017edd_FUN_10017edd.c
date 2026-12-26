
/* ==== FUN_10017edd @ 10017edd ==== 
 * signature: undefined4 __cdecl FUN_10017edd(int * param_1)
 * body: 10017edd-10017efa
 */

undefined4 __cdecl FUN_10017edd(int *param_1)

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


