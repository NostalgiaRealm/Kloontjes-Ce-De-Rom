
/* ==== FUN_004fb5d4 @ 004fb5d4 ==== 
 * signature: undefined __stdcall FUN_004fb5d4(int param_1, short param_2, int param_3)
 * body: 004fb5d4-004fb607
 */

void FUN_004fb5d4(int param_1,short param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00502f4f(param_3 + param_2 * 4 + 6 + param_1,3);
  if (piVar1 != (int *)0x0) {
    *(int *)*piVar1 = param_1;
    *(short *)(*piVar1 + param_1) = param_2;
  }
  return;
}


