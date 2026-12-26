
/* ==== FUN_1000cf03 @ 1000cf03 ==== 
 * signature: undefined __cdecl FUN_1000cf03(int param_1, int * param_2, undefined4 param_3, int * param_4, undefined4 * param_5)
 * body: 1000cf03-1000cf64
 */

void __cdecl
FUN_1000cf03(int param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  FUN_10006d90();
  if (*param_4 != 0) {
    (**(code **)(*(int *)*param_4 + 8))(*param_4);
  }
  *(undefined4 *)(param_1 + 0x14) = *param_5;
  FUN_1002d3c2(param_2,param_1,param_3);
  return;
}


