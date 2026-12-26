
/* ==== FUN_004bf943 @ 004bf943 ==== 
 * signature: undefined __stdcall FUN_004bf943(short param_1)
 * body: 004bf943-004bf9ae
 */

void FUN_004bf943(short param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_0052d490 + 0x38) != (int *)0x0)) {
    puVar1 = *(uint **)(**(int **)(DAT_0052d490 + 0x38) + -0x10 + param_1 * 0x10);
    if (puVar1 != (uint *)0x0) {
      if (*(short *)(**(int **)(*puVar1 + 2) + 0x20) < 9) {
        uVar2 = FUN_0050350c(0);
        *(undefined4 *)(**(int **)(*puVar1 + 2) + 0x2a) = uVar2;
      }
      FUN_0042a2fc(puVar1);
    }
    *(undefined4 *)(**(int **)(DAT_0052d490 + 0x38) + -0x10 + param_1 * 0x10) = 0;
  }
  return;
}


