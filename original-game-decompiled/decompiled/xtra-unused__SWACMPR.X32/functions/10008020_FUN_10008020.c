
/* ==== FUN_10008020 @ 10008020 ==== 
 * signature: undefined4 __stdcall FUN_10008020(int * param_1)
 * body: 10008020-10008038
 */

undefined4 FUN_10008020(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 4);
  }
  return *(undefined4 *)(param_1[1] + 0x2c);
}


