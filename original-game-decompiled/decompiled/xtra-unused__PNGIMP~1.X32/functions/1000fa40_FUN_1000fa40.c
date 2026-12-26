
/* ==== FUN_1000fa40 @ 1000fa40 ==== 
 * signature: undefined __cdecl FUN_1000fa40(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000fa40-1000fa82
 */

void __cdecl FUN_1000fa40(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1[0x13] == 0) {
    FUN_100054e0(param_1,s_Call_to_NULL_write_function_1002f85c);
  }
  else {
    (*(code *)param_1[0x13])(param_1,param_2,param_3);
  }
  return;
}


