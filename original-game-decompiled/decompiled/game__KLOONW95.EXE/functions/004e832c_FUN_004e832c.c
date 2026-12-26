
/* ==== FUN_004e832c @ 004e832c ==== 
 * signature: undefined4 __stdcall FUN_004e832c(void)
 * body: 004e832c-004e837a
 */

undefined4 FUN_004e832c(void)

{
  DAT_0052b030 = 1;
  OpenClipboard(DAT_005371b4);
  EmptyClipboard();
  CloseClipboard();
  DAT_0052b030 = 0;
  *DAT_005373f0 = 0;
  DAT_005373f0[1] = 0;
  *(short *)(DAT_005373f0 + 2) = *(short *)(DAT_005373f0 + 2) + 1;
  *(undefined2 *)((int)DAT_005373f0 + 10) = 0;
  return 0;
}


