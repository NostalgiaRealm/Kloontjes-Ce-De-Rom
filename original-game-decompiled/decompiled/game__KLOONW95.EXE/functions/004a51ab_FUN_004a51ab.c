
/* ==== FUN_004a51ab @ 004a51ab ==== 
 * signature: undefined __stdcall FUN_004a51ab(void)
 * body: 004a51ab-004a5271
 */

void FUN_004a51ab(void)

{
  undefined1 uVar1;
  undefined *local_4;
  
  uVar1 = *(undefined1 *)(DAT_0052e60a + 0x5f32);
  *(undefined1 *)(DAT_0052e60a + 0x5f32) = 1;
  FUN_004dc5bc(&local_4);
  FUN_004a50e9();
  FUN_004debdf(DAT_0053180e);
  FUN_00434d7f(0);
  do {
    FUN_004f320c(&DAT_00531902);
    FUN_004a4d99((undefined4 *)&DAT_00531902);
    if (DAT_0052a224 != 0) goto LAB_004a521f;
  } while (*(char *)(DAT_0052d490 + 0x7e3) == '\0');
  if (*(char *)(DAT_0052d490 + 0x7e3) != '\0') {
LAB_004a521f:
    DAT_0052e624 = 0;
    FUN_004bd245();
    FUN_004f4ec4();
    if (DAT_00531916 != (int *)0x0) {
      FUN_004b7860(DAT_00531916);
      FUN_004b7885();
      FUN_004b77c8((int *)&DAT_00531916);
    }
  }
  FUN_004debdf(local_4);
  FUN_004a5180();
  *(undefined1 *)(DAT_0052e60a + 0x5f32) = uVar1;
  return;
}


