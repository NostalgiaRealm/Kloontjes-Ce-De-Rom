
/* ==== FUN_1000ec84 @ 1000ec84 ==== 
 * signature: int __cdecl FUN_1000ec84(byte * param_1, byte * param_2)
 * body: 1000ec84-1000ecbd
 */

int __cdecl FUN_1000ec84(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    local_24[(int)(uint)bVar1 >> 3] = local_24[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  }
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return iVar2;
    }
    param_1 = param_1 + 1;
  } while ((local_24[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) != 0);
  return iVar2;
}


