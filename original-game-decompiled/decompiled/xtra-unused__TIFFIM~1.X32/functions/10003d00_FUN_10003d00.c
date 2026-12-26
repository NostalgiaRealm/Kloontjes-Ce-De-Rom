
/* ==== FUN_10003d00 @ 10003d00 ==== 
 * signature: undefined __stdcall FUN_10003d00(void)
 * body: 10003d00-10003d31
 */

void FUN_10003d00(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_100329a0)[DAT_1002f0b8];
  uVar2 = (DAT_1002f0b8 - 0xf & 0x1f) + 6;
  DAT_1002f0b8 = DAT_1002f0b8 + 1 & 0x1f;
  *(uint *)(&DAT_10032988 + uVar2 * 4) = *(uint *)(&DAT_10032988 + uVar2 * 4) ^ uVar1;
  (&DAT_100329a0)[uVar2 & 0x1f] = (&DAT_100329a0)[uVar2 & 0x1f] ^ uVar1;
  return;
}


