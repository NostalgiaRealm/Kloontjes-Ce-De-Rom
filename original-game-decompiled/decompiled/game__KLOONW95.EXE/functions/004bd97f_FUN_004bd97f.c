
/* ==== FUN_004bd97f @ 004bd97f ==== 
 * signature: undefined __stdcall FUN_004bd97f(int param_1)
 * body: 004bd97f-004bd9a3
 */

void FUN_004bd97f(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)(param_1 + 0x5f20);
  if ((*pbVar1 & 0x20) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004bd594(param_1);
  }
  if (iVar2 != 0) {
    *pbVar1 = *pbVar1 & 0xdf;
  }
  return;
}


