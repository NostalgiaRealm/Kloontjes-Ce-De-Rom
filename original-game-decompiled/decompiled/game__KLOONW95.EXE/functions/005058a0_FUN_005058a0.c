
/* ==== FUN_005058a0 @ 005058a0 ==== 
 * signature: undefined4 __stdcall FUN_005058a0(int param_1)
 * body: 005058a0-005058b8
 */

undefined4 FUN_005058a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return *(undefined4 *)(param_1 + 0xc);
}


