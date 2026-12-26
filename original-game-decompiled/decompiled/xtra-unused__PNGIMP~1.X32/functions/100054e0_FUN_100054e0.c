
/* ==== FUN_100054e0 @ 100054e0 ==== 
 * signature: undefined __cdecl FUN_100054e0(int * param_1, undefined4 param_2)
 * body: 100054e0-10005518
 */

void __cdecl FUN_100054e0(int *param_1,undefined4 param_2)

{
  if (param_1[0x10] != 0) {
    (*(code *)param_1[0x10])(param_1,param_2);
  }
  FUN_10005557(param_1,param_2);
  return;
}


