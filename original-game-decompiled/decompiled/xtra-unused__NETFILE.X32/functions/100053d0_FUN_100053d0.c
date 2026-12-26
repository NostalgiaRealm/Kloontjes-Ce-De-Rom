
/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: undefined4 __stdcall FUN_100053d0(int param_1, undefined4 param_2)
 * body: 100053d0-100053e2
 */

undefined4 FUN_100053d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = param_2;
  return 0;
}


