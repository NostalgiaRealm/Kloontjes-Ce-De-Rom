
/* ==== FUN_1170_0174 @ 1170:0174 ==== 
 * signature: undefined __stdcall16far FUN_1170_0174(int param_1, int param_2)
 * body: 1170:0174-1170:01d2
 */

void __stdcall16far FUN_1170_0174(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(undefined2 *)(param_1 + 0x38) = 0xffff;
    *(undefined2 *)(param_1 + 0x3e) = 0xffff;
    *(undefined2 *)(param_1 + 0xf6) = 0xffff;
    *(undefined2 *)(param_1 + 0xf8) = 0xffff;
    *(undefined2 *)(param_1 + 0xfe) = 0xffff;
    *(undefined2 *)(param_1 + 0x100) = 0xffff;
    *(undefined2 *)(param_1 + 0x106) = 0xffff;
    *(undefined2 *)(param_1 + 0x40) = 1;
    *(undefined2 *)(param_1 + 0xee) = 1;
    *(undefined2 *)(param_1 + 0xe6) = 0;
    *(undefined2 *)(param_1 + 0xe8) = 0;
    *(undefined2 *)(param_1 + 0x102) = 1;
    *(undefined1 *)(param_1 + 0x108) = (undefined1)DAT_1628_2c38;
  }
  return;
}


