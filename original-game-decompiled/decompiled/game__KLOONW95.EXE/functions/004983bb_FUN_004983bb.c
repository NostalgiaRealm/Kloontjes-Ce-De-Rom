
/* ==== FUN_004983bb @ 004983bb ==== 
 * signature: uint __stdcall FUN_004983bb(void)
 * body: 004983bb-004983d3
 */

uint FUN_004983bb(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (0 < *(short *)(DAT_0052d490 + 0x7b2)) {
    uVar1 = CONCAT22((short)((uint)DAT_0052d490 >> 0x10),*(short *)(DAT_0052d490 + 0x7b2)) - 5;
  }
  return uVar1;
}


