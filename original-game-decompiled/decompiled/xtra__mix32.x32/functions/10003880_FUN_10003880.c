
/* ==== FUN_10003880 @ 10003880 ==== 
 * signature: bool __cdecl FUN_10003880(int param_1, int param_2)
 * body: 10003880-1000390b
 */

bool __cdecl FUN_10003880(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
    return false;
  }
  iVar2 = FUN_100087c0((int *)(param_1 + 0x90),(int *)(param_2 + 0x90));
  if (iVar2 == 0) {
    return false;
  }
  pbVar3 = (byte *)(param_1 + 0xa0);
  pbVar5 = (byte *)(param_2 + 0xa0);
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_100038df:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_100038e4;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_100038df;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar2 = 0;
LAB_100038e4:
  if (iVar2 != 0) {
    return false;
  }
  uVar4 = FUN_10007f60((byte *)(param_1 + 0xa8),(byte *)(param_2 + 0xa8));
  return uVar4 == 0;
}


