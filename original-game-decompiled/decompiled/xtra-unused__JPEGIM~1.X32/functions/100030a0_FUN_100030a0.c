
/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: undefined __cdecl FUN_100030a0(int param_1)
 * body: 100030a0-100030c2
 */

void __cdecl FUN_100030a0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


