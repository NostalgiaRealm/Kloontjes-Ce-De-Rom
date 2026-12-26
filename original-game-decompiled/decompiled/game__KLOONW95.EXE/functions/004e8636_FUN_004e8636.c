
/* ==== FUN_004e8636 @ 004e8636 ==== 
 * signature: undefined4 __stdcall FUN_004e8636(uint param_1, short * param_2)
 * body: 004e8636-004e874e
 */

undefined4 FUN_004e8636(uint param_1,short *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar2 = (ushort)((ulonglong)param_1 / 0x15180);
  param_2[6] = (short)((ulonglong)(uVar2 + 5) % 7) + 1;
  uVar3 = (uVar2 / 0x5b5) * 4;
  uVar2 = uVar2 % 0x5b5;
  if (uVar2 < 0x448) {
    if (uVar2 < 0x2db) {
      if (0x16d < uVar2) {
        uVar3 = uVar3 + 1;
        uVar2 = uVar2 - 0x16e;
      }
    }
    else {
      uVar3 = uVar3 + 2;
      uVar2 = uVar2 - 0x2db;
    }
  }
  else {
    uVar3 = uVar3 + 3;
    uVar2 = uVar2 - 0x448;
  }
  DAT_005289a1 = ((uVar3 & 3) == 0) + '\x1c';
  uVar5 = 0;
  if (DAT_005289a0 <= uVar2) {
    do {
      uVar4 = (uint)uVar5;
      uVar5 = uVar5 + 1;
      uVar2 = uVar2 - (&DAT_005289a0)[uVar4];
    } while ((&DAT_005289a0)[uVar5] <= uVar2);
  }
  *param_2 = uVar3 + 0x770;
  param_2[1] = uVar5 + 1;
  param_2[2] = uVar2 + 1;
  param_2[3] = (short)(((ulonglong)param_1 % 0x15180) / 0xe10);
  uVar1 = ((ulonglong)param_1 % 0x15180) % 0xe10;
  param_2[4] = (short)(uVar1 / 0x3c);
  param_2[5] = (short)(uVar1 % 0x3c);
  return (int)(uVar1 / 0x3c);
}


