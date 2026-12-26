
/* ==== FUN_1000fb1c @ 1000fb1c ==== 
 * signature: undefined __cdecl FUN_1000fb1c(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000fb1c-1000fb83
 */

void __cdecl FUN_1000fb1c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (param_3 == 0) {
    *(code **)(param_1 + 0x4c) = FUN_1000fa83;
  }
  else {
    *(int *)(param_1 + 0x4c) = param_3;
  }
  if (param_4 == 0) {
    *(code **)(param_1 + 0x104) = FUN_1000faf5;
  }
  else {
    *(int *)(param_1 + 0x104) = param_4;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


