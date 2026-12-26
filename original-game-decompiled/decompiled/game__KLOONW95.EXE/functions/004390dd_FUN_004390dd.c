
/* ==== FUN_004390dd @ 004390dd ==== 
 * signature: uint __stdcall FUN_004390dd(void)
 * body: 004390dd-004390fe
 */

uint FUN_004390dd(void)

{
  uint uVar1;
  
  if (*(short *)(DAT_0052e60a + 0x5f1e) == 0) {
    uVar1 = DAT_0052e60a & 0xffff0000;
  }
  else {
    uVar1 = (uint)(1000 / (longlong)(int)*(short *)(DAT_0052e60a + 0x5f1e));
  }
  return uVar1;
}


