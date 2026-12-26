
/* ==== FUN_10007f90 @ 10007f90 ==== 
 * signature: int __stdcall FUN_10007f90(char * param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10007f90-1000818b
 */

int FUN_10007f90(char *param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  DWORD DVar4;
  uint uVar5;
  HANDLE hFindFile;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  bool bVar14;
  int local_354;
  char local_348 [260];
  char local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  local_354 = 0;
  FUN_10007470(param_1,0x104,local_244);
  uVar5 = FUN_10007370(local_244);
  if (uVar5 == 0) {
    FUN_100070d0(local_244);
    uVar5 = 0xffffffff;
    pcVar9 = (char *)&DAT_1001c104;
    do {
      pcVar13 = pcVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    pcVar9 = local_244;
    do {
      pcVar11 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    pcVar9 = pcVar13 + -uVar5;
    pcVar13 = pcVar11 + -1;
    for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  hFindFile = FindFirstFileA(local_244,&local_140);
  iVar7 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    iVar7 = FUN_100070c0();
  }
  bVar14 = true;
  if (iVar7 == 0) {
    do {
      iVar7 = 2;
      pCVar10 = local_140.cFileName;
      pcVar9 = &DAT_1001c100;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar14 = *pCVar10 == *pcVar9;
        pCVar10 = pCVar10 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar14);
      if (!bVar14) {
        iVar7 = 3;
        pCVar10 = local_140.cFileName;
        pcVar9 = &DAT_1001c0fc;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar14 = *pCVar10 == *pcVar9;
          pCVar10 = pCVar10 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar14);
        if (!bVar14) {
          FUN_10007470(param_1,0x104,local_348);
          if (bVar2) {
            FUN_100070d0(local_348);
            uVar5 = 0xffffffff;
            pCVar10 = local_140.cFileName;
            do {
              pCVar12 = pCVar10;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pCVar12 = pCVar10 + 1;
              cVar1 = *pCVar10;
              pCVar10 = pCVar12;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            iVar7 = -1;
            pcVar9 = local_348;
            do {
              pcVar13 = pcVar9;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar13 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar13;
            } while (cVar1 != '\0');
            pCVar10 = pCVar12 + -uVar5;
            pcVar9 = pcVar13 + -1;
            for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pCVar10;
              pCVar10 = pCVar10 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar9 = *pCVar10;
              pCVar10 = pCVar10 + 1;
              pcVar9 = pcVar9 + 1;
            }
          }
          DVar4 = local_140.ftLastWriteTime.dwHighDateTime;
          DVar3 = local_140.ftLastWriteTime.dwLowDateTime;
          uVar5 = local_140.dwFileAttributes & 0x10;
          if (param_2 != 0) {
            FUN_100076c0(local_348);
          }
          iVar7 = (*(code *)param_3)(local_348,local_140.cFileName,uVar5 >> 4,DVar3,DVar4,0,param_4)
          ;
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      BVar6 = FindNextFileA(hFindFile,&local_140);
      bVar14 = BVar6 == 0;
    } while (!bVar14);
    FindClose(hFindFile);
    iVar7 = local_354;
  }
  local_354 = iVar7;
  return local_354;
}


