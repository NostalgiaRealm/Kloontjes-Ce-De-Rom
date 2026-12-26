
/* ==== FUN_100077d2 @ 100077d2 ==== 
 * signature: undefined __cdecl FUN_100077d2(int param_1, undefined1 param_2, int param_3)
 * body: 100077d2-1000784d
 */

void __cdecl FUN_100077d2(int param_1,undefined1 param_2,int param_3)

{
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x8000;
  *(undefined1 *)(param_1 + 0xe7) = param_2;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x100;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffeff;
  }
  if ((*(char *)(param_1 + 0xe1) == '\x02') && (*(char *)(param_1 + 0xe2) == '\b')) {
    *(undefined1 *)(param_1 + 0xe6) = 4;
  }
  return;
}


