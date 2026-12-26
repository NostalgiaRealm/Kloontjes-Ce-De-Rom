
/* ==== FUN_004a76e2 @ 004a76e2 ==== 
 * signature: int __stdcall FUN_004a76e2(byte * param_1, byte * param_2, short param_3)
 * body: 004a76e2-004a772f
 */

int FUN_004a76e2(byte *param_1,byte *param_2,short param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = param_2;
  if (0 < param_3) {
    do {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (((DAT_00529ae0 != 0) && (DAT_00528a6c == 0)) && ((bVar2 & 0x80) != 0)) {
        bVar2 = (&DAT_005253d8)[bVar2 & 0x7f];
      }
      *pbVar1 = bVar2;
      pbVar1 = pbVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (int)pbVar1 - (int)param_2;
}


