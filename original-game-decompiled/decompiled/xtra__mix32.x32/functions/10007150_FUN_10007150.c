
/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: int __cdecl FUN_10007150(char * param_1)
 * body: 10007150-100072fa
 */

int __cdecl FUN_10007150(char *param_1)

{
  char cVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  bool bVar12;
  char local_348 [260];
  char local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = local_244;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_100070d0(local_244);
  uVar3 = 0xffffffff;
  pcVar7 = (char *)&DAT_1001c104;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar7 = local_244;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = pcVar9 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar5 = 0;
  hFindFile = FindFirstFileA(local_244,&local_140);
  if (hFindFile == (HANDLE)0xffffffff) {
    iVar5 = FUN_100070c0();
  }
  bVar12 = true;
  if (iVar5 != 0) {
    return iVar5;
  }
  do {
    iVar6 = 2;
    pCVar8 = local_140.cFileName;
    pcVar7 = &DAT_1001c100;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar12 = *pCVar8 == *pcVar7;
      pCVar8 = pCVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar6 = 3;
      pCVar8 = local_140.cFileName;
      pcVar7 = &DAT_1001c0fc;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar12 = *pCVar8 == *pcVar7;
        pCVar8 = pCVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar12);
      if (!bVar12) {
        uVar3 = 0xffffffff;
        pcVar7 = param_1;
        do {
          pcVar11 = pcVar7;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar11 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar11;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar7 = pcVar11 + -uVar3;
        pcVar11 = local_348;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar11 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar11 = pcVar11 + 1;
        }
        FUN_100070d0(local_348);
        uVar3 = 0xffffffff;
        pCVar8 = local_140.cFileName;
        do {
          pCVar10 = pCVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pCVar10 = pCVar8 + 1;
          cVar1 = *pCVar8;
          pCVar8 = pCVar10;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        iVar5 = -1;
        pcVar7 = local_348;
        do {
          pcVar11 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar11 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar11;
        } while (cVar1 != '\0');
        pCVar8 = pCVar10 + -uVar3;
        pcVar7 = pcVar11 + -1;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pCVar8;
          pCVar8 = pCVar8 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar7 = *pCVar8;
          pCVar8 = pCVar8 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
          iVar5 = FUN_10007130(local_348);
        }
        else {
          iVar5 = FUN_10007300(local_348);
        }
        if (iVar5 != 0) break;
      }
    }
    BVar2 = FindNextFileA(hFindFile,&local_140);
    bVar12 = BVar2 == 0;
  } while (!bVar12);
  if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  return iVar5;
}


