
/* ==== FUN_00507c90 @ 00507c90 ==== 
 * signature: uint __cdecl FUN_00507c90(int param_1)
 * body: 00507c90-00507cb8
 */

uint __cdecl FUN_00507c90(int param_1)

{
  int *piVar1;
  
  FUN_00507cc0(param_1);
  piVar1 = FUN_0050a600(*(int **)(param_1 + 4));
  *(int **)(param_1 + 0x14) = piVar1;
  return -(uint)(piVar1 == (int *)0x0) & 0x80040002;
}


