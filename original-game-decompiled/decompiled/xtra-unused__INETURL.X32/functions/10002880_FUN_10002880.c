
/* ==== FUN_10002880 @ 10002880 ==== 
 * signature: undefined4 __fastcall FUN_10002880(void * param_1)
 * body: 10002880-100029df
 */

undefined4 __fastcall FUN_10002880(void *param_1)

{
  char cVar1;
  LPCSTR pCVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  LPCSTR pCVar9;
  
  pCVar2 = (LPCSTR)FUN_10005c90(0x108f);
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_10010194;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = pCVar2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if (*(int *)((int)param_1 + 0x210) != 0) {
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_1001018c;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar7 = (char *)(*(int *)((int)param_1 + 0x208) + 8);
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)(*(int *)((int)param_1 + 0x208) + 0x88);
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pCVar9 = pCVar2;
  do {
    pcVar7 = pCVar9;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pCVar9 + 1;
    cVar1 = *pCVar9;
    pCVar9 = pcVar7;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar4;
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_10010180;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pCVar9 = pCVar2;
  do {
    pcVar7 = pCVar9;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pCVar9 + 1;
    cVar1 = *pCVar9;
    pCVar9 = pcVar7;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar4;
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (*(int *)((int)param_1 + 0x210) != 0) {
    uVar4 = 0xffffffff;
    pcVar7 = s_Proxy_Connection__Keep_Alive_10010160;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pCVar9 = pCVar2;
    do {
      pcVar7 = pCVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar7 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar7;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar4;
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar3 = FUN_100012f0(param_1,pCVar2);
  FUN_10005c80(pCVar2);
  return uVar3;
}


