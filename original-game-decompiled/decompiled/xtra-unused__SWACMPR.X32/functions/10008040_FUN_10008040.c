
/* ==== FUN_10008040 @ 10008040 ==== 
 * signature: undefined4 __stdcall FUN_10008040(int * param_1)
 * body: 10008040-10008058
 */

undefined4 FUN_10008040(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return *(undefined4 *)(param_1[1] + 0x1c);
}


