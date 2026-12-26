
/* ==== FUN_1090_0508 @ 1090:0508 ==== 
 * signature: undefined __stdcall16far FUN_1090_0508(int param_1, undefined2 param_2)
 * body: 1090:0508-1090:0538
 */

void __stdcall16far FUN_1090_0508(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_1080_0886(*(int *)(param_1 + 0x1c));
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  return;
}


