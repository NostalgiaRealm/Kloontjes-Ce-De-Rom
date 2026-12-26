
/* ==== FUN_004a8aee @ 004a8aee ==== 
 * signature: undefined4 __stdcall FUN_004a8aee(int param_1)
 * body: 004a8aee-004a8b02
 */

undefined4 FUN_004a8aee(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 6) != (int *)0x0) {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 6) + 2);
  }
  return uVar1;
}


