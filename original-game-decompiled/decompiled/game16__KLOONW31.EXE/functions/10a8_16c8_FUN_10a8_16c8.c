
/* ==== FUN_10a8_16c8 @ 10a8:16c8 ==== 
 * signature: undefined __stdcall16far FUN_10a8_16c8(undefined2 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 10a8:16c8-10a8:1740
 */

void __stdcall16far
FUN_10a8_16c8(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  *param_1 = *(undefined2 *)((int)*param_3 + 0x20);
  param_1[1] = *(undefined2 *)((int)*param_3 + 0x22);
  param_1[2] = *(undefined2 *)((int)*param_3 + 0x24);
  param_1[3] = *(undefined2 *)((int)*param_3 + 0x38);
  if (*(int *)((int)*param_3 + 0x24) != 0) {
    *(undefined2 *)((int)*param_3 + 0x24) = 0;
    *(undefined2 *)((int)*param_3 + 0x38) = 0xff;
  }
  return;
}


