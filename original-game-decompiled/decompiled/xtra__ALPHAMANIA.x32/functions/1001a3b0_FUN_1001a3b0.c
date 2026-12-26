
/* ==== FUN_1001a3b0 @ 1001a3b0 ==== 
 * signature: int * __stdcall FUN_1001a3b0(int param_1, void * param_2, undefined4 param_3)
 * body: 1001a3b0-1001a7f0
 */

int * FUN_1001a3b0(int param_1,void *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  CHAR *pCVar9;
  int *piVar10;
  CHAR *pCVar11;
  char *pcVar12;
  int local_154;
  int *local_150;
  char *local_14c;
  LPCSTR local_148;
  HANDLE local_144;
  _WIN32_FIND_DATAA local_140;
  
  local_150 = (int *)0x0;
  local_148 = (LPCSTR)0x0;
  iVar2 = FUN_10024930(param_1);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_10024900(param_1);
  }
  else {
    pcVar3 = (char *)FUN_10024920(param_1);
  }
  uVar7 = 0xffffffff;
  pcVar4 = pcVar3;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_14c = (char *)FUN_1001fcf0(param_2,~uVar7 + 1,&local_154);
  if (local_154 == 0) {
    uVar7 = 0xffffffff;
    *local_14c = '\0';
    pcVar4 = pcVar3;
    do {
      pcVar6 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar6;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar6 + -uVar7;
    pcVar6 = local_14c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar6 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar4 = pcVar3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_148 = (LPCSTR)FUN_1001fcf0(param_2,~uVar7 + 7,&local_154);
    if (local_154 == 0) {
      uVar7 = 0xffffffff;
      *local_148 = '\0';
      do {
        pcVar4 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar4;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar4 + -uVar7;
      pcVar4 = local_148;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar3 = local_14c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar2 = ~uVar7 - 1;
      cVar1 = local_14c[iVar2];
      while (cVar1 != '\\') {
        iVar2 = iVar2 + -1;
        cVar1 = local_14c[iVar2];
      }
      uVar7 = 0xffffffff;
      pcVar3 = &DAT_10035648;
      do {
        pcVar4 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar4;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar4 + -uVar7;
      pcVar4 = local_148 + iVar2 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      local_144 = FindFirstFileA(local_148,&local_140);
      if (local_144 == (HANDLE)0xffffffff) {
        local_154 = -0x7ffbfffe;
LAB_1001a787:
        if (local_154 == 0) goto LAB_1001a7b0;
      }
      else {
        uVar7 = 0xffffffff;
        pcVar3 = local_14c;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        uVar8 = 0xffffffff;
        pCVar9 = local_140.cFileName;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar1 = *pCVar9;
          pCVar9 = pCVar9 + 1;
        } while (cVar1 != '\0');
        pcVar3 = (char *)FUN_1001fcf0(param_2,~uVar8 + ~uVar7 + 8,&local_154);
        if (local_154 == 0) {
          uVar7 = 0xffffffff;
          *pcVar3 = '\0';
          pcVar4 = local_14c;
          do {
            pcVar6 = pcVar4;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar6 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar6;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar4 = pcVar6 + -uVar7;
          pcVar6 = pcVar3;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar6 = pcVar6 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar6 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar6 = pcVar6 + 1;
          }
          uVar7 = 0xffffffff;
          pCVar9 = local_140.cFileName;
          do {
            pCVar11 = pCVar9;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pCVar11 = pCVar9 + 1;
            cVar1 = *pCVar9;
            pCVar9 = pCVar11;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          iVar2 = -1;
          pcVar4 = pcVar3;
          do {
            pcVar6 = pcVar4;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar6 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar6;
          } while (cVar1 != '\0');
          pCVar9 = pCVar11 + -uVar7;
          pcVar4 = pcVar6 + -1;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar4 = *(undefined4 *)pCVar9;
            pCVar9 = pCVar9 + 4;
            pcVar4 = pcVar4 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar4 = *pCVar9;
            pCVar9 = pCVar9 + 1;
            pcVar4 = pcVar4 + 1;
          }
          uVar7 = 0xffffffff;
          pCVar9 = local_140.cFileName;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pCVar9;
            pCVar9 = pCVar9 + 1;
          } while (cVar1 != '\0');
          pcVar4 = (char *)FUN_1001fcf0(param_2,~uVar7,&local_154);
          if (local_154 == 0) {
            uVar7 = 0xffffffff;
            *pcVar4 = '\0';
            pCVar9 = local_140.cFileName;
            do {
              pCVar11 = pCVar9;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pCVar11 = pCVar9 + 1;
              cVar1 = *pCVar9;
              pCVar9 = pCVar11;
            } while (cVar1 != '\0');
            uVar7 = ~uVar7;
            pCVar9 = pCVar11 + -uVar7;
            pcVar6 = pcVar4;
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar6 = *(undefined4 *)pCVar9;
              pCVar9 = pCVar9 + 4;
              pcVar6 = pcVar6 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar6 = *pCVar9;
              pCVar9 = pCVar9 + 1;
              pcVar6 = pcVar6 + 1;
            }
            pvVar5 = (void *)FUN_1001c040(0x24,param_2);
            if (pvVar5 == (void *)0x0) {
              local_150 = (int *)0x0;
            }
            else {
              local_150 = FUN_1001c080(pvVar5,param_2,param_3,pcVar3,pcVar4,0);
            }
            if (local_150 == (int *)0x0) {
              local_154 = -0x7ffbfffe;
            }
            else {
              iVar2 = FindNextFileA(local_144,&local_140);
              while (iVar2 != 0) {
                uVar7 = 0xffffffff;
                pCVar9 = local_140.cFileName;
                do {
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  cVar1 = *pCVar9;
                  pCVar9 = pCVar9 + 1;
                } while (cVar1 != '\0');
                pcVar3 = (char *)FUN_1001fcf0(param_2,~uVar7,&local_154);
                *pcVar3 = '\0';
                uVar7 = 0xffffffff;
                pCVar9 = local_140.cFileName;
                do {
                  pCVar11 = pCVar9;
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  pCVar11 = pCVar9 + 1;
                  cVar1 = *pCVar9;
                  pCVar9 = pCVar11;
                } while (cVar1 != '\0');
                uVar7 = ~uVar7;
                pCVar9 = pCVar11 + -uVar7;
                pcVar4 = pcVar3;
                for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined4 *)pcVar4 = *(undefined4 *)pCVar9;
                  pCVar9 = pCVar9 + 4;
                  pcVar4 = pcVar4 + 4;
                }
                for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pcVar4 = *pCVar9;
                  pCVar9 = pCVar9 + 1;
                  pcVar4 = pcVar4 + 1;
                }
                pcVar6 = (char *)FUN_1001fcf0(param_2,0x104,&local_154);
                *pcVar6 = '\0';
                uVar7 = 0xffffffff;
                pcVar4 = local_14c;
                do {
                  pcVar12 = pcVar4;
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  pcVar12 = pcVar4 + 1;
                  cVar1 = *pcVar4;
                  pcVar4 = pcVar12;
                } while (cVar1 != '\0');
                uVar7 = ~uVar7;
                pcVar4 = pcVar12 + -uVar7;
                pcVar12 = pcVar6;
                for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
                  pcVar4 = pcVar4 + 4;
                  pcVar12 = pcVar12 + 4;
                }
                for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pcVar12 = *pcVar4;
                  pcVar4 = pcVar4 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                uVar7 = 0xffffffff;
                pCVar9 = local_140.cFileName;
                do {
                  pCVar11 = pCVar9;
                  if (uVar7 == 0) break;
                  uVar7 = uVar7 - 1;
                  pCVar11 = pCVar9 + 1;
                  cVar1 = *pCVar9;
                  pCVar9 = pCVar11;
                } while (cVar1 != '\0');
                uVar7 = ~uVar7;
                iVar2 = -1;
                pcVar4 = pcVar6;
                do {
                  pcVar12 = pcVar4;
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  pcVar12 = pcVar4 + 1;
                  cVar1 = *pcVar4;
                  pcVar4 = pcVar12;
                } while (cVar1 != '\0');
                pCVar9 = pCVar11 + -uVar7;
                pcVar4 = pcVar12 + -1;
                for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *(undefined4 *)pcVar4 = *(undefined4 *)pCVar9;
                  pCVar9 = pCVar9 + 4;
                  pcVar4 = pcVar4 + 4;
                }
                for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *pcVar4 = *pCVar9;
                  pCVar9 = pCVar9 + 1;
                  pcVar4 = pcVar4 + 1;
                }
                piVar10 = (int *)0x0;
                pvVar5 = (void *)FUN_1001c040(0x24,param_2);
                if (pvVar5 != (void *)0x0) {
                  piVar10 = FUN_1001c080(pvVar5,param_2,param_3,pcVar6,pcVar3,0);
                }
                if (piVar10 == (int *)0x0) {
                  local_154 = -0x7ffbfffe;
                  break;
                }
                FUN_1001c120(local_150,piVar10);
                if (*local_150 != 0) {
                  local_150 = piVar10;
                }
                iVar2 = FindNextFileA(local_144,&local_140);
              }
            }
            goto LAB_1001a787;
          }
        }
      }
    }
  }
  if (local_150 != (int *)0x0) {
    FUN_1001c0c0(local_150);
    FUN_1001c070((int)local_150);
    local_150 = (int *)0x0;
  }
LAB_1001a7b0:
  if (local_14c != (char *)0x0) {
    FUN_1001fd20(param_2,local_14c);
  }
  if (local_148 != (LPCSTR)0x0) {
    FUN_1001fd20(param_2,local_148);
  }
  return local_150;
}


