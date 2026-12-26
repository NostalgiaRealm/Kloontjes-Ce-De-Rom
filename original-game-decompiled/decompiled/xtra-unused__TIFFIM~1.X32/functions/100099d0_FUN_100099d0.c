
/* ==== FUN_100099d0 @ 100099d0 ==== 
 * signature: undefined4 __cdecl FUN_100099d0(undefined4 * param_1)
 * body: 100099d0-10009a09
 */

undefined4 __cdecl FUN_100099d0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[2] != 0) {
    iVar1 = FUN_10009a10((int)param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(param_1 + 3) & 8) != 0) {
      iVar1 = FUN_1000c330(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


