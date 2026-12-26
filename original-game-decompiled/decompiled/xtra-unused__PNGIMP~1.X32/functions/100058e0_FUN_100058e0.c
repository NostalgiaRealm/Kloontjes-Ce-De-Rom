
/* ==== FUN_100058e0 @ 100058e0 ==== 
 * signature: undefined __cdecl FUN_100058e0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100058e0-10005922
 */

void __cdecl FUN_100058e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1[0x14] == 0) {
    FUN_100054e0(param_1,s_Call_to_NULL_read_function_1002f2f0);
  }
  else {
    (*(code *)param_1[0x14])(param_1,param_2,param_3);
  }
  return;
}


