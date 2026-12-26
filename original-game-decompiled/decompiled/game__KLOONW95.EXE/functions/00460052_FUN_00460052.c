
/* ==== FUN_00460052 @ 00460052 ==== 
 * signature: undefined __stdcall FUN_00460052(undefined4 * param_1)
 * body: 00460052-004600a4
 */

void FUN_00460052(undefined4 *param_1)

{
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (0 < *(short *)(DAT_0052d490 + 0x2e)) {
    FUN_0043705a(*(uint **)(DAT_0052d490 + 0x30),*(uint **)(DAT_0052d490 + 0x34),
                 CONCAT22((short)((uint)DAT_0052d490 >> 0x10),*(short *)(DAT_0052d490 + 0x2e)),
                 &local_8);
  }
  DAT_0052e600 = FUN_0045d4fb(param_1,0x56574c42,0x400,local_8,'\x01');
  return;
}


