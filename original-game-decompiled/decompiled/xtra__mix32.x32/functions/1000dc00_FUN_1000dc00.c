
/* ==== FUN_1000dc00 @ 1000dc00 ==== 
 * signature: undefined4 __stdcall FUN_1000dc00(int param_1)
 * body: 1000dc00-1000dc10
 */

undefined4 FUN_1000dc00(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return 0;
}


