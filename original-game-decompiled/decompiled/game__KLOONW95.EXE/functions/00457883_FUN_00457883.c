
/* ==== FUN_00457883 @ 00457883 ==== 
 * signature: undefined __stdcall FUN_00457883(int param_1, short param_2)
 * body: 00457883-004578b8
 */

void FUN_00457883(int param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < param_2) {
    do {
      if (*(byte *)(sVar1 + param_1) != 0) {
        FUN_00456c57(3,(uint)*(byte *)(sVar1 + param_1));
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < param_2);
  }
  return;
}


