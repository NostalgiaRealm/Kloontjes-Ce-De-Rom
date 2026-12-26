
/* ==== FUN_1000f9e0 @ 1000f9e0 ==== 
 * signature: byte * __cdecl FUN_1000f9e0(char * param_1, byte * param_2)
 * body: 1000f9e0-1000fa54
 */

byte * __cdecl FUN_1000f9e0(char *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  if (*param_2 == 0) {
    return (byte *)0x0;
  }
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pbVar3 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar2 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar2 != 0);
  if ((int)(~uVar5 - 1) < (int)(~uVar6 - 1)) {
    return (byte *)0x0;
  }
  pbVar7 = (byte *)(param_1 + ((~uVar5 - 1) - (~uVar6 - 1)));
  pbVar3 = pbVar7;
  do {
    bVar2 = *pbVar3;
    bVar9 = bVar2 < *param_2;
    if (bVar2 != *param_2) {
LAB_1000fa44:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_1000fa49;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar9 = bVar2 < param_2[1];
    if (bVar2 != param_2[1]) goto LAB_1000fa44;
    pbVar3 = pbVar3 + 2;
    param_2 = param_2 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_1000fa49:
  if (iVar4 != 0) {
    pbVar7 = (byte *)0x0;
  }
  return pbVar7;
}


