
/* ==== FUN_1001aa80 @ 1001aa80 ==== 
 * signature: char * __stdcall FUN_1001aa80(int * param_1, void * param_2, int * param_3)
 * body: 1001aa80-1001ac59
 */

char * FUN_1001aa80(int *param_1,void *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uStack_10;
  
  iVar9 = *param_1;
  iVar2 = (**(code **)(iVar9 + 4))();
  iVar3 = (**(code **)(iVar9 + 0x10))();
  pcVar4 = (char *)FUN_1001fcf0(param_2,iVar2 * 0xf + 0xf + iVar3,param_3);
  if (*param_3 != 0) {
    return (char *)0x0;
  }
  iVar3 = 0;
  *pcVar4 = '\0';
  pcVar10 = pcVar4;
  if (0 < iVar2) {
    do {
      pcVar5 = (char *)(**(code **)(iVar9 + 8))(iVar3);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar5;
      do {
        pcVar13 = pcVar11;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar7 = -1;
      pcVar11 = pcVar10;
      do {
        pcVar12 = pcVar11;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar6;
      pcVar13 = pcVar12 + -1;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar6 = 0xffffffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar10[~uVar6] = '\0';
      pcVar5 = (char *)(**(code **)(uStack_10 + 0xc))(iVar3);
      uVar8 = 0xffffffff;
      pcVar11 = pcVar5;
      do {
        pcVar13 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uStack_10 = ~uVar8;
      iVar7 = -1;
      pcVar11 = pcVar10 + ~uVar6;
      do {
        pcVar12 = pcVar11;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uStack_10;
      pcVar13 = pcVar12 + -1;
      for (uVar8 = uStack_10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar8 = uStack_10 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar8 = 0xffffffff;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar10 + ~uVar6 + (~uVar8 - 1);
      pcVar5[1] = '\0';
      pcVar10 = pcVar5 + 1;
      if (iVar3 == 0) {
        uVar6 = 0xffffffff;
        pcVar10 = &DAT_10035658;
        do {
          pcVar11 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar7 = -1;
        pcVar10 = pcVar5;
        do {
          pcVar13 = pcVar10;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar13 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar13;
        } while (cVar1 != '\0');
        pcVar10 = pcVar5 + 7;
        pcVar5 = pcVar11 + -uVar6;
        pcVar11 = pcVar13 + -1;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *pcVar10 = '\0';
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  uVar6 = 0xffffffff;
  pcVar5 = s_Targa_10035650;
  do {
    pcVar11 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar9 = -1;
  pcVar5 = pcVar10;
  do {
    pcVar13 = pcVar5;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar11 + -uVar6;
  pcVar11 = pcVar13 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar10[6] = '\0';
  pcVar5 = &DAT_10035648;
  do {
    pcVar11 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar9 = -1;
  pcVar5 = pcVar10 + 6;
  do {
    pcVar13 = pcVar5;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar11 + -uVar6;
  pcVar11 = pcVar13 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar10[0xc] = '\0';
  return pcVar4;
}


