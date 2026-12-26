
/* ==== FUN_004b4a72 @ 004b4a72 ==== 
 * signature: undefined4 __stdcall FUN_004b4a72(int param_1, undefined4 param_2)
 * body: 004b4a72-004b4a81
 */

undefined4 FUN_004b4a72(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 0;
}


