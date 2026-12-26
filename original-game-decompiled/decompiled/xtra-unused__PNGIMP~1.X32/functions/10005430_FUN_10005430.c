
/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: undefined __stdcall FUN_10005430(void)
 * body: 10005430-10005461
 */

void FUN_10005430(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&DAT_10033188)[DAT_1002f1b0];
  uVar2 = (DAT_1002f1b0 - 0xf & 0x1f) + 6;
  DAT_1002f1b0 = DAT_1002f1b0 + 1 & 0x1f;
  *(uint *)(&DAT_10033170 + uVar2 * 4) = *(uint *)(&DAT_10033170 + uVar2 * 4) ^ uVar1;
  (&DAT_10033188)[uVar2 & 0x1f] = (&DAT_10033188)[uVar2 & 0x1f] ^ uVar1;
  return;
}


