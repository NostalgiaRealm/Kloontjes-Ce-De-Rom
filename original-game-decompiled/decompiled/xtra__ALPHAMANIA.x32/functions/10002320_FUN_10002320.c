
/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: undefined4 __thiscall FUN_10002320(void * this, char param_1)
 * body: 10002320-10002438
 */

undefined4 __thiscall FUN_10002320(void *this,char param_1)

{
  char cVar1;
  UINT UVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  CHAR *pCVar6;
  LPSTR pCVar7;
  char *pcVar8;
  char *pcVar9;
  LPSTR pCVar10;
  LPSTR pCVar11;
  char local_2 [2];
  
  pCVar11 = (LPSTR)((int)this + 0x18);
  UVar2 = GetWindowsDirectoryA(pCVar11,0x100);
  if (0x100 < (int)(UVar2 + 9)) {
    return 1;
  }
  if (*(char *)((int)this + UVar2 + 0x17) != '\\') {
    *(undefined1 *)((int)this + UVar2 + 0x18) = 0x5c;
    *(undefined1 *)((int)this + UVar2 + 0x19) = 0;
  }
  uVar3 = 0xffffffff;
  pcVar8 = &DAT_1003503c;
  do {
    pcVar9 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pCVar10 = pCVar11;
  do {
    pCVar7 = pCVar10;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pCVar7 = pCVar10 + 1;
    cVar1 = *pCVar10;
    pCVar10 = pCVar7;
  } while (cVar1 != '\0');
  pCVar6 = pcVar9 + -uVar3;
  pCVar10 = pCVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pCVar10 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    pCVar10 = pCVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pCVar10 = *pCVar6;
    pCVar6 = pCVar6 + 1;
    pCVar10 = pCVar10 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar8 = (char *)&DAT_10035038;
  do {
    pcVar9 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pCVar10 = pCVar11;
  do {
    pCVar7 = pCVar10;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pCVar7 = pCVar10 + 1;
    cVar1 = *pCVar10;
    pCVar10 = pCVar7;
  } while (cVar1 != '\0');
  pCVar6 = pcVar9 + -uVar3;
  pCVar10 = pCVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pCVar10 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    pCVar10 = pCVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pCVar10 = *pCVar6;
    pCVar6 = pCVar6 + 1;
    pCVar10 = pCVar10 + 1;
  }
  uVar3 = 0xffffffff;
  local_2[1] = 0;
  local_2[0] = param_1 + '0';
  pcVar8 = local_2;
  do {
    pcVar9 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pCVar10 = pCVar11;
  do {
    pCVar7 = pCVar10;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pCVar7 = pCVar10 + 1;
    cVar1 = *pCVar10;
    pCVar10 = pCVar7;
  } while (cVar1 != '\0');
  pCVar6 = pcVar9 + -uVar3;
  pCVar10 = pCVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pCVar10 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    pCVar10 = pCVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pCVar10 = *pCVar6;
    pCVar6 = pCVar6 + 1;
    pCVar10 = pCVar10 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar8 = (char *)&DAT_10035030;
  do {
    pcVar9 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  do {
    pCVar10 = pCVar11;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pCVar10 = pCVar11 + 1;
    cVar1 = *pCVar11;
    pCVar11 = pCVar10;
  } while (cVar1 != '\0');
  pCVar6 = pcVar9 + -uVar3;
  pCVar11 = pCVar10 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pCVar11 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    pCVar11 = pCVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pCVar11 = *pCVar6;
    pCVar6 = pCVar6 + 1;
    pCVar11 = pCVar11 + 1;
  }
  return 0;
}


