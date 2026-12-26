
/* ==== FUN_10004fa3 @ 10004fa3 ==== 
 * signature: undefined4 __stdcall FUN_10004fa3(int param_1, undefined1 param_2)
 * body: 10004fa3-10004fb5
 */

undefined4 FUN_10004fa3(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x40) = param_2;
  return 0;
}


