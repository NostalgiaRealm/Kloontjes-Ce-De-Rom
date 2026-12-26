
/* ==== FUN_0043cf02 @ 0043cf02 ==== 
 * signature: undefined __stdcall FUN_0043cf02(void)
 * body: 0043cf02-0043cf49
 */

void FUN_0043cf02(void)

{
  *(short *)(DAT_00532760 + 0xb5c) = *(short *)(DAT_00532760 + 0xb5c) + -1;
  if (*(short *)(DAT_00532760 + 0xb5c) == 0) {
    FUN_00502f5f(*(uint **)(DAT_00532760 + 0xb62));
    *(undefined4 *)(DAT_00532760 + 0xb62) = 0;
    *(undefined4 *)(DAT_00532760 + 0xb5e) = *(undefined4 *)(DAT_00532760 + 0xb62);
  }
  return;
}


