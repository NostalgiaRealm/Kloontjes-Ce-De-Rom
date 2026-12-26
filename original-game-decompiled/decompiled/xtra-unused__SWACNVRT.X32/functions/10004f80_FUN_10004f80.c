
/* ==== FUN_10004f80 @ 10004f80 ==== 
 * signature: undefined4 __stdcall FUN_10004f80(int * param_1, undefined2 * param_2, int param_3)
 * body: 10004f80-10004fb6
 */

undefined4 FUN_10004f80(int *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)(param_1[0xc] * 2 + *param_1);
  if (0 < param_3) {
    do {
      param_1[0xc] = param_1[0xc] + 1;
      param_3 = param_3 + -1;
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    } while (param_3 != 0);
  }
  return 1;
}


