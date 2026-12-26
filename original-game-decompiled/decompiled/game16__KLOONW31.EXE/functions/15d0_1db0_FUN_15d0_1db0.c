
/* ==== FUN_15d0_1db0 @ 15d0:1db0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_1db0(undefined4 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 15d0:1db0-15d0:1dce
 */

void __stdcall16far
FUN_15d0_1db0(undefined4 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(undefined2 *)(param_3 + 0xa6) = param_2;
  *(undefined4 *)(param_3 + 0xa8) = param_1;
  return;
}


