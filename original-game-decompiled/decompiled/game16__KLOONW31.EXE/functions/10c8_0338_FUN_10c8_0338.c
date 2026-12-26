
/* ==== FUN_10c8_0338 @ 10c8:0338 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0338(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4, undefined1 * param_5, undefined2 param_6)
 * body: 10c8:0338-10c8:038c
 */

void __stdcall16far
FUN_10c8_0338(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
             undefined1 *param_5,undefined2 param_6)

{
  *param_5 = param_1;
  *(undefined2 *)(param_5 + 2) = 1;
  *(undefined2 *)(param_5 + 4) = 1;
  param_5[6] = param_4;
  *(undefined2 *)(param_5 + 8) = 1;
  param_5[10] = param_4;
  *(undefined2 *)(param_5 + 0xc) = 1;
  param_5[0xe] = param_3;
  *(undefined2 *)(param_5 + 0x10) = 1;
  param_5[0x12] = param_3;
  *(undefined2 *)(param_5 + 0x14) = 1;
  param_5[0x16] = param_2;
  *(undefined2 *)(param_5 + 0x18) = 1;
  param_5[0x1a] = param_2;
  return;
}


