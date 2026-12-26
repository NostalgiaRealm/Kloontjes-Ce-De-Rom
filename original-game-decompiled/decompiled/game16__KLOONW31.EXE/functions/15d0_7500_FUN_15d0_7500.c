
/* ==== FUN_15d0_7500 @ 15d0:7500 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_7500(byte * param_1)
 * body: 15d0:7500-15d0:7598
 */

undefined4 __stdcall16far FUN_15d0_7500(byte *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  bool bVar15;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar11 = (byte *)param_1;
  iVar5 = (char)pbVar11[5] + -0x30;
  iVar9 = iVar5 >> 0xf;
  pbVar10 = pbVar11 + -1;
  pbVar11[5] = 0;
  while (pbVar10 = pbVar10 + 1, *pbVar10 != 0) {
    bVar4 = *(byte *)((char)*pbVar10 + 0x12d5) & 1;
    if ((bVar4 != 0) && (bVar4 != 0)) {
      *pbVar10 = *pbVar10 + 0x20;
    }
  }
  pcVar12 = (char *)s_sound_1628_026e;
  uVar7 = 0xffff;
  iVar6 = 0;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar2 = pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar2 != '\0');
  pcVar8 = (char *)~uVar7;
  bVar14 = pcVar12 < pcVar8;
  pbVar10 = (byte *)(pcVar12 + -(int)pcVar8);
  bVar15 = pbVar10 == (byte *)0x0;
  do {
    if (pcVar8 == (char *)0x0) break;
    pcVar8 = pcVar8 + -1;
    pbVar3 = pbVar10;
    pbVar10 = pbVar10 + 1;
    pbVar1 = pbVar11;
    pbVar11 = pbVar11 + 1;
    bVar14 = *pbVar1 < *pbVar3;
    bVar15 = *pbVar1 == *pbVar3;
  } while (bVar15);
  if (!bVar15) {
    iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
  }
  if ((((iVar6 == 0) && (-1 < iVar9)) && ((0 < iVar9 || (iVar5 != 0)))) && (iVar5 < 9)) {
    return CONCAT22(-(iVar9 + (uint)(iVar5 != 0)),-iVar5);
  }
  return 0;
}


