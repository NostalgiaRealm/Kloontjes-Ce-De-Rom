
/* ==== FUN_004083c3 @ 004083c3 ==== 
 * signature: undefined __stdcall FUN_004083c3(int param_1)
 * body: 004083c3-004083eb
 */

void FUN_004083c3(int param_1)

{
  byte *pbVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 4) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 8) == 0)) {
    FUN_00408217(param_1,0xb,'\0');
    pbVar1 = (byte *)(*(int *)(param_1 + 0x20) + 9);
    *pbVar1 = *pbVar1 | 8;
  }
  return;
}


