
/* ==== FUN_0043bf1a @ 0043bf1a ==== 
 * signature: undefined __stdcall FUN_0043bf1a(int param_1, short param_2)
 * body: 0043bf1a-0043bf4d
 */

void FUN_0043bf1a(int param_1,short param_2)

{
  int *piVar1;
  
  if ((*(short *)(DAT_0052d490 + 0x7f0) != 3) && (*(int **)(DAT_0052d490 + 0x40) != (int *)0x0)) {
    piVar1 = (int *)**(int **)(DAT_0052d490 + 0x40);
    if ((0 < param_2) && ((int)param_2 <= *piVar1)) {
      piVar1[param_2 + 1] = param_1;
    }
  }
  return;
}


