
/* ==== FUN_1608_a7d8 @ 1608:a7d8 ==== 
 * signature: undefined __stdcall16far FUN_1608_a7d8(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1608:a7d8-1608:a7fb
 */

void __stdcall16far FUN_1608_a7d8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    *(undefined4 *)((int)*param_2 + 0x5f7c) = param_1;
  }
  return;
}


