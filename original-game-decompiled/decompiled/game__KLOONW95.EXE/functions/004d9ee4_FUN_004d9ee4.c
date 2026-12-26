
/* ==== FUN_004d9ee4 @ 004d9ee4 ==== 
 * signature: undefined __stdcall FUN_004d9ee4(void)
 * body: 004d9ee4-004d9efb
 */

void FUN_004d9ee4(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    (&DAT_005364d0)[uVar2] = 0;
  } while (uVar1 < 0x40);
  return;
}


