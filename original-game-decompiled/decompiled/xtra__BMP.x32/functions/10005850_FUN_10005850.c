
/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: undefined __stdcall FUN_10005850(void)
 * body: 10005850-10005881
 */

void FUN_10005850(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_1000b5f8)[DAT_1000b0b8];
  uVar2 = (DAT_1000b0b8 - 0xf & 0x1f) + 6;
  DAT_1000b0b8 = DAT_1000b0b8 + 1 & 0x1f;
  (&DAT_1000b5e0)[uVar2] = (&DAT_1000b5e0)[uVar2] ^ uVar1;
  (&DAT_1000b5f8)[uVar2 & 0x1f] = (&DAT_1000b5f8)[uVar2 & 0x1f] ^ uVar1;
  return;
}


