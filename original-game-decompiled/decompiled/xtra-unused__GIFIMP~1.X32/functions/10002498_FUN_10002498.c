
/* ==== FUN_10002498 @ 10002498 ==== 
 * signature: undefined __cdecl FUN_10002498(int param_1)
 * body: 10002498-100024b4
 */

void __cdecl FUN_10002498(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


