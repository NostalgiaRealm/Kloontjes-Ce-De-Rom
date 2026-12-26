
/* ==== FUN_100184e3 @ 100184e3 ==== 
 * signature: undefined4 __cdecl FUN_100184e3(int * param_1)
 * body: 100184e3-10018500
 */

undefined4 __cdecl FUN_100184e3(int *param_1)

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


