
/* ==== FUN_1000f780 @ 1000f780 ==== 
 * signature: undefined4 __stdcall FUN_1000f780(int param_1, int * param_2)
 * body: 1000f780-1000f931
 */

undefined4 FUN_1000f780(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  
  bVar2 = false;
  iVar3 = *param_2;
  if (0 < iVar3) {
    psVar8 = (short *)param_2[1];
    do {
      if (*psVar8 == *(short *)(param_1 + 0x1c)) {
        bVar2 = true;
        break;
      }
      iVar3 = iVar3 + -1;
      psVar8 = psVar8 + 1;
    } while (iVar3 != 0);
  }
  iVar3 = param_2[2];
  if (0 < iVar3) {
    piVar10 = (int *)param_2[3];
    do {
      if (*piVar10 == *(int *)(param_1 + 4)) {
        bVar2 = true;
        break;
      }
      iVar3 = iVar3 + -1;
      piVar10 = piVar10 + 1;
    } while (iVar3 != 0);
  }
  if (bVar2) {
    if ((param_2[8] != 0) && (*(int *)(param_1 + 8) != 0)) {
      *(int *)(param_2[8] + 8) = *(int *)(param_1 + 8);
    }
    uVar4 = 0xffffffff;
    iVar3 = param_2[8];
    pcVar7 = *(char **)(param_1 + 0xc);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    param_2[4] = param_2[4] + (~uVar4 - 1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
      uVar4 = 0xffffffff;
      pcVar7 = *(char **)(param_1 + 0xc);
      do {
        pcVar12 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar5 = -1;
      pcVar7 = *(char **)(iVar3 + 0xc);
      do {
        pcVar11 = pcVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar12 + -uVar4;
      pcVar12 = pcVar11 + -1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    uVar4 = 0xffffffff;
    iVar3 = param_2[8];
    pcVar7 = *(char **)(param_1 + 0x10);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    param_2[5] = param_2[5] + (~uVar4 - 1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      uVar4 = 0xffffffff;
      pcVar7 = *(char **)(param_1 + 0x10);
      do {
        pcVar12 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar5 = -1;
      pcVar7 = *(char **)(iVar3 + 0x10);
      do {
        pcVar11 = pcVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar12 + -uVar4;
      pcVar12 = pcVar11 + -1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    pcVar7 = *(char **)(param_1 + 0x14);
    if ((*pcVar7 != '\0') || (pcVar7[1] != '\0')) {
      uVar4 = 0xffffffff;
      pcVar12 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      uVar6 = 0xffffffff;
      pcVar12 = pcVar7 + ~uVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar7 + ~uVar4 + ~uVar6;
    }
    uVar4 = (int)pcVar7 - *(int *)(param_1 + 0x14);
    param_2[6] = param_2[6] + uVar4;
    if ((param_2[8] != 0) && ((undefined4 *)param_2[9] != (undefined4 *)0x0)) {
      puVar9 = *(undefined4 **)(param_1 + 0x14);
      puVar13 = (undefined4 *)param_2[9];
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      param_2[9] = param_2[9] + uVar4;
    }
    pcVar7 = *(char **)(param_1 + 0x18);
    if (*pcVar7 != '\0') {
      uVar4 = 0xffffffff;
      pcVar12 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar7 + ~uVar4;
    }
    uVar4 = (int)pcVar7 - *(int *)(param_1 + 0x18);
    param_2[7] = param_2[7] + uVar4;
    if ((param_2[8] != 0) && ((undefined4 *)param_2[10] != (undefined4 *)0x0)) {
      puVar9 = *(undefined4 **)(param_1 + 0x18);
      puVar13 = (undefined4 *)param_2[10];
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      param_2[10] = param_2[10] + uVar4;
    }
  }
  return 0;
}


