
/* ==== FUN_004a5272 @ 004a5272 ==== 
 * signature: undefined __stdcall FUN_004a5272(void)
 * body: 004a5272-004a529f
 */

void FUN_004a5272(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_0052e624;
  DAT_0052e624 = 1;
  FUN_004a51ab();
  if (*(char *)(DAT_0052d490 + 0x7e3) != '\0') {
    FUN_004a4697();
  }
  DAT_0052e624 = uVar1;
  return;
}


