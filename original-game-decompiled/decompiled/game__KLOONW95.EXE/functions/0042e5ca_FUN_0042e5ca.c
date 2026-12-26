
/* ==== FUN_0042e5ca @ 0042e5ca ==== 
 * signature: uint __stdcall FUN_0042e5ca(void)
 * body: 0042e5ca-0042e5ef
 */

uint FUN_0042e5ca(void)

{
  uint *puVar1;
  
  *(undefined4 *)(DAT_0052d490 + 0x3116) = 0;
  puVar1 = (uint *)(DAT_0052d490 + 0x3116);
  *(uint *)(DAT_0052d490 + 0x3112) = *puVar1;
  return *puVar1 & 0xffff0000;
}


