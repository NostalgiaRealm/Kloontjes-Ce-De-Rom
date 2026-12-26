
/* ==== FUN_10020d15 @ 10020d15 ==== 
 * signature: undefined4 __stdcall FUN_10020d15(int param_1)
 * body: 10020d15-10020d55
 */

undefined4 FUN_10020d15(int param_1)

{
  *(undefined4 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_10024bc5((undefined4 *)(param_1 + 0x20));
  return 0;
}


