
/* ==== FUN_1000300f @ 1000300f ==== 
 * signature: undefined __stdcall FUN_1000300f(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000300f-10003023
 */

void FUN_1000300f(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}


