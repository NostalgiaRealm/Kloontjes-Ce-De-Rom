
/* ==== FUN_004dc040 @ 004dc040 ==== 
 * signature: undefined __stdcall FUN_004dc040(undefined2 * param_1)
 * body: 004dc040-004dc088
 */

void FUN_004dc040(undefined2 *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_005365d0 + 0x1c);
  *(undefined2 *)(*piVar1 + 2) = *param_1;
  *(undefined2 *)(*piVar1 + 4) = param_1[1];
  *(undefined2 *)(*piVar1 + 6) = param_1[2];
  *(undefined2 *)(*piVar1 + 8) = param_1[3];
  FUN_004d6ee7(piVar1);
  FUN_004fdf3e(DAT_005365d0);
  return;
}


