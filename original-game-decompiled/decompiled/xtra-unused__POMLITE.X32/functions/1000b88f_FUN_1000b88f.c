
/* ==== FUN_1000b88f @ 1000b88f ==== 
 * signature: uint __cdecl FUN_1000b88f(byte * param_1, byte * param_2)
 * body: 1000b88f-1000b95c
 */

uint __cdecl FUN_1000b88f(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  DWORD *pDVar3;
  int iVar4;
  byte *pbVar5;
  byte local_24 [32];
  
  pDVar3 = FUN_1000d6d4();
  pbVar5 = local_24;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5 = pbVar5 + 4;
  }
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    local_24[bVar1 >> 3] = local_24[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = (byte *)pDVar3[6];
  }
  uVar2 = 1 << (*param_1 & 7) & (uint)local_24[*param_1 >> 3];
  while ((uVar2 != 0 && (*param_1 != 0))) {
    param_1 = param_1 + 1;
    uVar2 = 1 << (*param_1 & 7) & (uint)local_24[*param_1 >> 3];
  }
  bVar1 = *param_1;
  pbVar5 = param_1;
  do {
    if (bVar1 == 0) {
LAB_1000b944:
      pDVar3[6] = (DWORD)pbVar5;
      return (pbVar5 == param_1) - 1 & (uint)param_1;
    }
    if ((1 << (*pbVar5 & 7) & (uint)local_24[*pbVar5 >> 3]) != 0) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      goto LAB_1000b944;
    }
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  } while( true );
}


