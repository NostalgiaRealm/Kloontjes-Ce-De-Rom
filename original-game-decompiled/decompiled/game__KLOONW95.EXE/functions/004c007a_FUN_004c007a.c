
/* ==== FUN_004c007a @ 004c007a ==== 
 * signature: undefined __stdcall FUN_004c007a(int param_1, int param_2)
 * body: 004c007a-004c00d5
 */

void FUN_004c007a(int param_1,int param_2)

{
  short sVar1;
  
  if (param_2 == 0x80) {
    sVar1 = 8;
    do {
      FUN_004175ce((undefined2 *)(param_1 + 4));
      FUN_00410047((undefined1 *)(param_1 + 8));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0x10;
    } while (sVar1 != 0);
  }
  else if (param_2 == 0x70) {
    sVar1 = 8;
    do {
      FUN_00410019((undefined1 *)(param_1 + 4));
      FUN_00410047((undefined1 *)(param_1 + 6));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0xe;
    } while (sVar1 != 0);
  }
  return;
}


