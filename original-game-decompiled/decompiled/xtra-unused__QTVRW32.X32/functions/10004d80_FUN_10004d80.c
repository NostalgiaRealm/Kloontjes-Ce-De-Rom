
/* ==== FUN_10004d80 @ 10004d80 ==== 
 * signature: undefined4 __cdecl FUN_10004d80(uint param_1, byte * param_2)
 * body: 10004d80-10004edd
 */

undefined4 __cdecl FUN_10004d80(uint param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long _Value;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  longlong lVar13;
  uint local_28 [5];
  char local_14 [20];
  
  bVar12 = -1 < (int)param_1;
  if (!bVar12) {
    param_1 = -param_1;
  }
  local_28[0] = param_1 & 0xffff;
  lVar13 = __ftol();
  iVar4 = (int)lVar13;
  _Value = (int)param_1 >> 0x10;
  if (iVar4 < 1000) {
    __ltoa(iVar4,local_14,10);
  }
  else {
    _Value = _Value + 1;
    __ltoa(1000 - iVar4,local_14,10);
  }
  __ltoa(_Value,(char *)local_28,10);
  uVar3 = 0xffffffff;
  param_2[1] = 0;
  *param_2 = bVar12 - 1U & 0x2d;
  puVar8 = local_28;
  do {
    puVar9 = puVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    puVar9 = (uint *)((int)puVar8 + 1);
    uVar5 = *puVar8;
    puVar8 = puVar9;
  } while ((char)uVar5 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar7;
  } while (bVar1 != 0);
  pbVar6 = (byte *)((int)puVar9 - uVar3);
  pbVar7 = pbVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar7 = pbVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar7 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  }
  iVar4 = -1;
  pcVar10 = local_14;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  if (iVar4 == -3) {
    pcVar10 = &DAT_10017a20;
  }
  else if (iVar4 == -4) {
    pcVar10 = &DAT_10017a1c;
  }
  else {
    if (iVar4 != -5) goto LAB_10004ea3;
    pcVar10 = (char *)&DAT_10017a18;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar11 = pcVar10;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar7;
  } while (bVar1 != 0);
  pbVar6 = (byte *)(pcVar11 + -uVar3);
  pbVar7 = pbVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar7 = pbVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar7 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  }
LAB_10004ea3:
  uVar3 = 0xffffffff;
  pcVar10 = local_14;
  do {
    pcVar11 = pcVar10;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  do {
    pbVar6 = param_2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar6 = param_2 + 1;
    bVar1 = *param_2;
    param_2 = pbVar6;
  } while (bVar1 != 0);
  pbVar7 = (byte *)(pcVar11 + -uVar3);
  pbVar6 = pbVar6 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar6 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    pbVar6 = pbVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar6 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    pbVar6 = pbVar6 + 1;
  }
  return 1;
}


