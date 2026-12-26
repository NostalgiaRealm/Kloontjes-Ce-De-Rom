
/* ==== FUN_10002930 @ 10002930 ==== 
 * signature: undefined4 __stdcall FUN_10002930(int param_1, undefined4 param_2)
 * body: 10002930-10002942
 */

undefined4 FUN_10002930(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_2;
  return 0;
}


