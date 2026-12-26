
/* ==== FUN_1000a7b0 @ 1000a7b0 ==== 
 * signature: undefined4 __cdecl FUN_1000a7b0(undefined4 * param_1, ushort * param_2, int param_3)
 * body: 1000a7b0-1000a7f6
 */

undefined4 __cdecl FUN_1000a7b0(undefined4 *param_1,ushort *param_2,int param_3)

{
  if (param_3 != *(int *)(param_2 + 2)) {
    FUN_1000c000((int)param_1,(uint)*param_2);
    FUN_100062e0(*param_1,s_incorrect_count_for_field___s____1002fb94);
    return 0;
  }
  return 1;
}


