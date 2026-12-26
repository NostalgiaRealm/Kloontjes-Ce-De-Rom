
/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined4 __stdcall FUN_10004200(int param_1, undefined4 * param_2)
 * body: 10004200-10004214
 */

undefined4 FUN_10004200(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  return 0;
}


