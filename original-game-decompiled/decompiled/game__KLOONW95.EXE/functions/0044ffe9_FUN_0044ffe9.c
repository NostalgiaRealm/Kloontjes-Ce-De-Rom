
/* ==== FUN_0044ffe9 @ 0044ffe9 ==== 
 * signature: undefined4 __stdcall FUN_0044ffe9(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0044ffe9-00450013
 */

undefined4 FUN_0044ffe9(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  }
  return 0;
}


