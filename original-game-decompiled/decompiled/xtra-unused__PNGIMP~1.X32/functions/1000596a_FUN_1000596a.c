
/* ==== FUN_1000596a @ 1000596a ==== 
 * signature: undefined __cdecl FUN_1000596a(int param_1, undefined4 param_2, int param_3)
 * body: 1000596a-100059b6
 */

void __cdecl FUN_1000596a(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (param_3 == 0) {
    *(code **)(param_1 + 0x50) = FUN_10005923;
  }
  else {
    *(int *)(param_1 + 0x50) = param_3;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}


