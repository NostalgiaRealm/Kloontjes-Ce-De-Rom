
/* ==== FUN_00429a9d @ 00429a9d ==== 
 * signature: undefined __stdcall FUN_00429a9d(int param_1)
 * body: 00429a9d-00429aeb
 */

void FUN_00429a9d(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 1;
  if (1 < (int)(*(ushort *)(DAT_0052a438 + 2) - 1)) {
    do {
      uVar2 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      pbVar1 = (byte *)(DAT_0052a438 + 7 + uVar2 * 4);
      *pbVar1 = *pbVar1 | 1;
    } while ((int)(uint)uVar3 < (int)(*(ushort *)(DAT_0052a438 + 2) - 1));
  }
  DAT_0052771c = DAT_0052a434;
  if (DAT_0052a434 != 0) {
    FUN_00429b2c(param_1);
  }
  return;
}


