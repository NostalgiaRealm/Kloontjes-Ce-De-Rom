
/* ==== FUN_004a995f @ 004a995f ==== 
 * signature: undefined __stdcall FUN_004a995f(int param_1, short param_2)
 * body: 004a995f-004a99a2
 */

void FUN_004a995f(int param_1,short param_2)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;
  
  sVar3 = 0;
  pbVar2 = (byte *)(param_1 + 0xe) + (ushort)(*(byte *)(param_1 + 0xe) + 1);
  if (param_2 != 0) {
    param_2 = param_2 + -1;
  }
  bVar1 = *pbVar2;
  for (; (bVar1 != 0 && (sVar3 != param_2)); sVar3 = sVar3 + 1) {
    pbVar2 = pbVar2 + (ushort)(*pbVar2 + 5);
    bVar1 = *pbVar2;
  }
  return;
}


