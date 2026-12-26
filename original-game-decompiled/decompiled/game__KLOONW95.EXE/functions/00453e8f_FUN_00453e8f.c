
/* ==== FUN_00453e8f @ 00453e8f ==== 
 * signature: undefined4 __stdcall FUN_00453e8f(int param_1, undefined4 param_2)
 * body: 00453e8f-00453ea1
 */

undefined4 FUN_00453e8f(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


