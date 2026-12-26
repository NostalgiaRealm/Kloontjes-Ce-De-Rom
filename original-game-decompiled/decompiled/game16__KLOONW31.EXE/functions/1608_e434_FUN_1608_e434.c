
/* ==== FUN_1608_e434 @ 1608:e434 ==== 
 * signature: undefined __stdcall16far FUN_1608_e434(undefined4 * param_1, undefined4 * param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1608:e434-1608:e473
 */

void __stdcall16far
FUN_1608_e434(undefined4 *param_1,undefined4 *param_2,int param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  *param_2 = *(undefined4 *)(param_3 * 8 + (int)*param_5 + 0x1a);
  *param_1 = *(undefined4 *)((int)*param_5 + param_3 * 8 + 0x1e);
  return;
}


