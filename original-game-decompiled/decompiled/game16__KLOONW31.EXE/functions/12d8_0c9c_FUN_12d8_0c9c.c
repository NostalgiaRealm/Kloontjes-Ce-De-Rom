
/* ==== FUN_12d8_0c9c @ 12d8:0c9c ==== 
 * signature: undefined __stdcall16far FUN_12d8_0c9c(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 12d8:0c9c-12d8:0cd7
 */

void __stdcall16far FUN_12d8_0c9c(undefined4 param_1,int param_2,undefined2 param_3)

{
  *(undefined4 *)(param_2 + 0x16) = param_1;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined2 *)(param_2 + 0x2e) = 0;
  *(undefined2 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x1a) = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  FUN_12c8_02e6((undefined1 *)(param_2 + 0x36),param_3);
  return;
}


