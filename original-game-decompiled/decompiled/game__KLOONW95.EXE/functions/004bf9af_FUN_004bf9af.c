
/* ==== FUN_004bf9af @ 004bf9af ==== 
 * signature: undefined __stdcall FUN_004bf9af(short param_1)
 * body: 004bf9af-004bfa03
 */

void FUN_004bf9af(short param_1)

{
  undefined4 uVar1;
  
  if ((((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_0052d490 + 0x38) != (int *)0x0)) &&
     (*(short *)(**(int **)(DAT_0052d490 + 0x38) + -10 + param_1 * 0x10) != -1)) {
    FUN_004bf943(param_1);
    uVar1 = FUN_004161a3(0);
    *(undefined4 *)(**(int **)(DAT_0052d490 + 0x38) + -0xc + param_1 * 0x10) = uVar1;
  }
  return;
}


