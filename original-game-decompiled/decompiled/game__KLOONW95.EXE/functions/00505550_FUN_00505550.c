
/* ==== FUN_00505550 @ 00505550 ==== 
 * signature: undefined4 __cdecl FUN_00505550(undefined4 param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00505550-0050556f
 */

undefined4 __cdecl FUN_00505550(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00504780(param_2,(int *)&DAT_005236d8);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  return 0;
}


