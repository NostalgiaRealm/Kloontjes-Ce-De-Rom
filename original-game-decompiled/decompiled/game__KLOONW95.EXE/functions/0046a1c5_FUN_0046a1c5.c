
/* ==== FUN_0046a1c5 @ 0046a1c5 ==== 
 * signature: undefined4 __stdcall FUN_0046a1c5(int param_1, int param_2)
 * body: 0046a1c5-0046a1ec
 */

undefined4 FUN_0046a1c5(int param_1,int param_2)

{
  int iVar1;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -4);
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1 + -8);
    param_1 = iVar1;
  }
  return 0;
}


