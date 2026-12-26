
/* ==== FUN_004eaf41 @ 004eaf41 ==== 
 * signature: undefined __stdcall FUN_004eaf41(void)
 * body: 004eaf41-004eaf7c
 */

void FUN_004eaf41(void)

{
  undefined4 uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_0043dbab();
  if ((ushort)uVar1 != 0) {
    do {
      if ((&DAT_00535ee8)[uVar2] == *(short *)(DAT_0052d490 + 0x804)) {
        FUN_0043e699(uVar2,*(short *)(DAT_0052d490 + 0x804));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ushort)uVar1);
  }
  return;
}


