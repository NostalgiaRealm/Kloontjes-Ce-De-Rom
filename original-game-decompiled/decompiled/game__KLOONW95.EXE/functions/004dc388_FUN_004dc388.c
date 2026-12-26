
/* ==== FUN_004dc388 @ 004dc388 ==== 
 * signature: ushort __stdcall FUN_004dc388(ushort * param_1)
 * body: 004dc388-004dc3a5
 */

ushort FUN_004dc388(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  if (((short)param_1[2] <= (short)uVar1) ||
     (uVar1 = param_1[3] & 0xff00, (short)param_1[3] <= (short)param_1[1])) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1;
}


