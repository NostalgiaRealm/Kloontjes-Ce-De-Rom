
/* ==== FUN_004d6320 @ 004d6320 ==== 
 * signature: undefined4 __stdcall FUN_004d6320(void)
 * body: 004d6320-004d6372
 */

undefined4 FUN_004d6320(void)

{
  int *piVar1;
  
  FUN_004dc67b();
  piVar1 = FUN_004a7c33(10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 10;
    *(undefined2 *)(*piVar1 + 4) = 0;
    *(undefined2 *)(*piVar1 + 8) = 0;
    *(undefined2 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0;
  }
  *(undefined2 *)(DAT_0052adb4 + 0x100) = 0;
  *(int **)(DAT_005365d0 + 100) = piVar1;
  return *(undefined4 *)(DAT_005365d0 + 100);
}


