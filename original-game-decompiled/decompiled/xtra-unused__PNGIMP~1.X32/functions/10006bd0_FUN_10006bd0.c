
/* ==== FUN_10006bd0 @ 10006bd0 ==== 
 * signature: undefined __cdecl FUN_10006bd0(int * param_1, undefined4 * param_2)
 * body: 10006bd0-10006c62
 */

void __cdecl FUN_10006bd0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  
  iVar1 = FUN_10007796((int)param_1);
  param_1[0x24] = param_1[0x23];
  for (local_14 = 0; local_14 < iVar1; local_14 = local_14 + 1) {
    local_c = param_2;
    for (local_10 = 0; local_10 < (uint)param_1[0x23]; local_10 = local_10 + 1) {
      FUN_10006399(param_1,(byte *)*local_c,(byte *)0x0);
      local_c = local_c + 1;
    }
  }
  return;
}


