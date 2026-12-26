
/* ==== FUN_10001d30 @ 10001d30 ==== 
 * signature: undefined4 __stdcall FUN_10001d30(int param_1, undefined4 param_2)
 * body: 10001d30-10001d42
 */

undefined4 FUN_10001d30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


