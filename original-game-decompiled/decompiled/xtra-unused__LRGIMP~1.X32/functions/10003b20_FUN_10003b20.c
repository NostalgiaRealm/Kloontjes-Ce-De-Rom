
/* ==== FUN_10003b20 @ 10003b20 ==== 
 * signature: undefined4 __stdcall FUN_10003b20(int param_1, undefined4 * param_2)
 * body: 10003b20-10003b3f
 */

undefined4 FUN_10003b20(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040001;
  }
  *param_2 = 0xffffffff;
  return 0;
}


