
/* ==== FUN_004d96ac @ 004d96ac ==== 
 * signature: undefined __stdcall FUN_004d96ac(byte * param_1)
 * body: 004d96ac-004d96e4
 */

void FUN_004d96ac(byte *param_1)

{
  FUN_004d9151(CONCAT22((short)((uint)param_1 >> 0x10),(ushort)*param_1),param_1 + 1,0x10001,0x10001
              );
  *DAT_005371a8 = *DAT_005371a8 | 0x80;
  return;
}


