
/* ==== FUN_15d8_e396 @ 15d8:e396 ==== 
 * signature: byte * __stdcall16far FUN_15d8_e396(char * param_1, byte * param_2)
 * body: 15d8:e396-15d8:e3c6;15d8:e3c8-15d8:e3fc;15d8:e3fe-15d8:e406
 */

byte * __stdcall16far FUN_15d8_e396(char *param_1,byte *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar9 = (byte *)param_2;
  uVar5 = 0xffff;
  pbVar8 = pbVar9;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pbVar1 = pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (*pbVar1 != 0);
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar10 = (char *)param_1;
  uVar6 = 0xffff;
  pcVar7 = pcVar10;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar2 != '\0');
  if ((int)(~uVar6 - 1) <= (int)(~uVar5 - 1)) {
    pbVar9 = pbVar9 + (~uVar5 - 5);
  }
  uVar5 = 0xffff;
  iVar4 = 0;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar2 = pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar2 != '\0');
  pcVar7 = (char *)~uVar5;
  bVar14 = pcVar10 < pcVar7;
  pbVar11 = (byte *)(pcVar10 + -(int)pcVar7);
  bVar15 = pbVar11 == (byte *)0x0;
  pbVar8 = pbVar9;
  do {
    if (pcVar7 == (char *)0x0) break;
    pcVar7 = pcVar7 + -1;
    pbVar3 = pbVar11;
    pbVar11 = pbVar11 + 1;
    pbVar1 = pbVar8;
    pbVar8 = pbVar8 + 1;
    bVar14 = *pbVar1 < *pbVar3;
    bVar15 = *pbVar1 == *pbVar3;
  } while (bVar15);
  if (!bVar15) {
    iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
  }
  if (iVar4 != 0) {
    return (byte *)0x0;
  }
  return (byte *)CONCAT22(uVar12,pbVar9);
}


