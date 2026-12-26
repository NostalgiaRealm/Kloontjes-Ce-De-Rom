
/* ==== FUN_004f55a8 @ 004f55a8 ==== 
 * signature: undefined __stdcall FUN_004f55a8(void)
 * body: 004f55a8-004f55d1
 */

void FUN_004f55a8(void)

{
  ushort uVar1;
  char cVar2;
  
  uVar1 = *(ushort *)(DAT_0052e60a + 0x5f14);
  cVar2 = FUN_004f4ad4(4);
  if (cVar2 == '\0') {
    FUN_004f4823(DAT_0052e60a,uVar1,4,'\x01');
  }
  return;
}


