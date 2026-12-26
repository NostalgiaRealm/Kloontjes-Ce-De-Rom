
/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined __cdecl FUN_10005690(int * param_1, undefined4 param_2)
 * body: 10005690-100056ae
 */

void __cdecl FUN_10005690(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x33;
  *(undefined4 *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}


