
/* ==== FUN_1608_4340 @ 1608:4340 ==== 
 * signature: undefined __stdcall16far FUN_1608_4340(long * param_1, undefined2 param_2)
 * body: 1608:4340-1608:437b
 */

void __stdcall16far FUN_1608_4340(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0) {
    *(undefined4 *)((int)*(undefined4 *)*param_1 + 0x2a) = 0;
    FUN_1080_090a((long *)*param_1);
    *param_1 = 0;
  }
  return;
}


