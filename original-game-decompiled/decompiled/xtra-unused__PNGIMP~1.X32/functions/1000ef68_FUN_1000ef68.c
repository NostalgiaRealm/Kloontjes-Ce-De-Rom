
/* ==== FUN_1000ef68 @ 1000ef68 ==== 
 * signature: undefined __cdecl FUN_1000ef68(int * param_1, undefined4 * param_2)
 * body: 1000ef68-1000efe6
 */

void __cdecl FUN_1000ef68(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint local_14;
  undefined4 *local_10;
  int local_8;
  
  iVar1 = FUN_10007796((int)param_1);
  for (local_8 = 0; local_8 < iVar1; local_8 = local_8 + 1) {
    local_10 = param_2;
    for (local_14 = 0; local_14 < (uint)param_1[0x23]; local_14 = local_14 + 1) {
      FUN_1000efe7(param_1,(void *)*local_10);
      local_10 = local_10 + 1;
    }
  }
  return;
}


