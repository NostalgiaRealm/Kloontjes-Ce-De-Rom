
/* ==== FUN_00429aec @ 00429aec ==== 
 * signature: undefined __stdcall FUN_00429aec(int param_1)
 * body: 00429aec-00429b2b
 */

void FUN_00429aec(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 0;
  if (*(short *)(DAT_0052a438 + 2) != 0) {
    do {
      uVar2 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      pbVar1 = (byte *)(DAT_0052a438 + 7 + uVar2 * 4);
      *pbVar1 = *pbVar1 & 0xfe;
    } while (uVar3 < *(ushort *)(DAT_0052a438 + 2));
  }
  FUN_00429b2c(param_1);
  DAT_0052771c = 0;
  return;
}


