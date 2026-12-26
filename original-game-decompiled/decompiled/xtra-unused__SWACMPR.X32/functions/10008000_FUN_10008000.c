
/* ==== FUN_10008000 @ 10008000 ==== 
 * signature: undefined4 __stdcall FUN_10008000(int * param_1)
 * body: 10008000-10008017
 */

undefined4 FUN_10008000(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    return *(undefined4 *)*param_1;
  }
  return *(undefined4 *)(param_1[1] + 0x24);
}


