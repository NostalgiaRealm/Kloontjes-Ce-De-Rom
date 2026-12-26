
/* ==== FUN_004f7133 @ 004f7133 ==== 
 * signature: undefined __stdcall FUN_004f7133(void)
 * body: 004f7133-004f7199
 */

void FUN_004f7133(void)

{
  FUN_004b77c8((int *)(DAT_0052d490 + 0xa6));
  if ((DAT_0053191a != '\0') && (*(short *)(DAT_0052d490 + 0x804) == DAT_0053191c)) {
    FUN_004355e0();
    if (DAT_00531916 != (int *)0x0) {
      FUN_004355f1(DAT_00531916);
    }
    DAT_0053191c = 0;
    DAT_0053191a = '\0';
    FUN_0049a048((undefined4 *)(DAT_0052d490 + 0xaa));
  }
  return;
}


