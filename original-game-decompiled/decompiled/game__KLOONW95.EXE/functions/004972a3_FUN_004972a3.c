
/* ==== FUN_004972a3 @ 004972a3 ==== 
 * signature: undefined __stdcall FUN_004972a3(short param_1)
 * body: 004972a3-004972d8
 */

void FUN_004972a3(short param_1)

{
  if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') && (*(short *)(DAT_0052e60a + 0x5f0c) == param_1))
  {
    FUN_00431b01(CONCAT22((short)((uint)DAT_0052e60a >> 0x10),param_1),0x27);
    FUN_004f8232(DAT_0052e60a,0);
  }
  return;
}


