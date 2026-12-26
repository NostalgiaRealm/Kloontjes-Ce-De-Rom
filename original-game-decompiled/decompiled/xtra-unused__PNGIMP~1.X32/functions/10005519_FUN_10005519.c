
/* ==== FUN_10005519 @ 10005519 ==== 
 * signature: undefined __cdecl FUN_10005519(int param_1, undefined4 param_2)
 * body: 10005519-10005556
 */

void __cdecl FUN_10005519(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    FUN_1000558a(param_1,param_2);
  }
  else {
    (**(code **)(param_1 + 0x44))(param_1,param_2);
  }
  return;
}


