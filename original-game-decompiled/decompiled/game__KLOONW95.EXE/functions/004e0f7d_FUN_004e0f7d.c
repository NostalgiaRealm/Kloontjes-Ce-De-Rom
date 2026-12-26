
/* ==== FUN_004e0f7d @ 004e0f7d ==== 
 * signature: undefined __stdcall FUN_004e0f7d(undefined4 param_1, int param_2)
 * body: 004e0f7d-004e0fc3
 */

void FUN_004e0f7d(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (*(short *)(param_2 + 2) != -1) {
    pbVar1 = (byte *)((int)*(short *)(param_2 + 2) +
                     (uint)*(ushort *)(DAT_0052ae78 + 0x1b6) + *(int *)(DAT_0052ae78 + 0x1b0));
    uVar2 = *pbVar1 + 1;
    FUN_00466c33(DAT_00535840,(LPCCH)pbVar1,uVar2);
    DAT_0053576c = DAT_0053576c + uVar2;
  }
  return;
}


