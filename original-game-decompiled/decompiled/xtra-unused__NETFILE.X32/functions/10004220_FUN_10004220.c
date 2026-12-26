
/* ==== FUN_10004220 @ 10004220 ==== 
 * signature: undefined4 __stdcall FUN_10004220(int param_1, undefined4 param_2)
 * body: 10004220-10004232
 */

undefined4 FUN_10004220(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


