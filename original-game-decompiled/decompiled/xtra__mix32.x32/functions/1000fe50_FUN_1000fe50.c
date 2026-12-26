
/* ==== FUN_1000fe50 @ 1000fe50 ==== 
 * signature: int __stdcall FUN_1000fe50(int param_1, int * param_2, undefined4 param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, char * param_7, char * param_8, char * param_9, char * param_10)
 * body: 1000fe50-10010069;10010074-1001008a
 */

/* WARNING: Removing unreachable block (ram,0x1000ffcd) */
/* WARNING: Removing unreachable block (ram,0x1000ffe1) */
/* WARNING: Removing unreachable block (ram,0x1000ffe3) */
/* WARNING: Removing unreachable block (ram,0x1000ffe8) */

int FUN_1000fe50(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,uint param_5,
                undefined4 *param_6,char *param_7,char *param_8,char *param_9,char *param_10)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EBX;
  int unaff_ESI;
  uint *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint *puVar12;
  char *pcVar13;
  int *piStack_114;
  uint auStack_108 [2];
  char local_100 [252];
  int iStack_4;
  
  uVar4 = FUN_1000c980(*(int *)(param_1 + 4));
  if (param_2 == (int *)0x0) {
    local_100[0] = '\0';
  }
  else {
    local_100[0] = '\0';
    (**(code **)(*param_2 + 0x14))(param_2,9,local_100,0x100,&DAT_1001c000);
  }
  auStack_108[1] = 0xffffffff;
  pcVar10 = local_100;
  do {
    if (auStack_108[1] == 0) break;
    auStack_108[1] = auStack_108[1] - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  auStack_108[1] = ~auStack_108[1];
  iVar7 = param_5 * 4 + 1;
  iVar1 = (int)param_7 * 4 + 1;
  if (param_9 == (char *)0x0) {
    piStack_114 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *param_9;
      param_9 = param_9 + 1;
    } while (cVar2 != '\0');
    piStack_114 = (int *)(~uVar6 + 2 + auStack_108[1]);
  }
  if (param_10 == (char *)0x0) {
    auStack_108[0] = 0;
  }
  else {
    auStack_108[0] = 0xffffffff;
    do {
      if (auStack_108[0] == 0) break;
      auStack_108[0] = auStack_108[0] - 1;
      cVar2 = *param_10;
      param_10 = param_10 + 1;
    } while (cVar2 != '\0');
    auStack_108[0] = ~auStack_108[0];
  }
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar5 = (**(code **)(*piVar3 + 0xc))
                    (piVar3,(int)piStack_114 + iVar7 + iVar1 + auStack_108[0] + 0x20);
  if (iVar5 == 0) {
    iVar7 = -0x7ffbfffe;
  }
  else {
    *(int **)(iVar5 + 4) = param_2;
    *(int **)(iVar5 + 8) = param_2;
    *(short *)(iVar5 + 0x1c) = (short)param_1;
    *(int *)(iVar5 + 0xc) = iVar5 + 0x1e;
    *(int *)(iVar5 + 0x10) = iVar5 + iVar7 + 0x1e;
    *(int *)(iVar5 + 0x14) = iVar5 + iVar7 + 0x1e;
    *(int *)(iVar5 + 0x18) = iVar7 + unaff_EBX + iVar5 + 0x1e;
    if (iVar7 != 0) {
      puVar11 = *(undefined4 **)(iVar5 + 0xc);
      for (uVar6 = param_5 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar11 = *param_4;
        param_4 = param_4 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    if (unaff_EBX != 0) {
      puVar9 = auStack_108;
      puVar12 = *(uint **)(iVar5 + 0x14);
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar12 = (char)*puVar9;
        puVar9 = (uint *)((int)puVar9 + 1);
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      uVar6 = 0xffffffff;
      do {
        pcVar10 = param_7;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = param_7 + 1;
        cVar2 = *param_7;
        param_7 = pcVar10;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar10 + -uVar6;
      pcVar13 = (char *)(*(int *)(iVar5 + 0x14) + uVar4);
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar13 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
      }
    }
    if (iVar1 != 0) {
      uVar4 = 0xffffffff;
      do {
        pcVar10 = param_8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar10 = param_8 + 1;
        cVar2 = *param_8;
        param_8 = pcVar10;
      } while (cVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = pcVar10 + -uVar4;
      pcVar13 = *(char **)(iVar5 + 0x18);
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar13 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
      }
    }
    if (piStack_114 == (int *)0x0) {
      iVar7 = -0x7ffbfffe;
    }
    else {
      iVar7 = (**(code **)(*piStack_114 + 0xc))(piStack_114,iVar5);
      if (iVar7 == 0) {
        iVar5 = 0;
        iVar7 = unaff_ESI;
      }
    }
  }
  if (iVar5 != 0) {
    piVar3 = *(int **)(*(int *)(iStack_4 + 4) + 0xc);
    (**(code **)(*piVar3 + 0x10))(piVar3,iVar5);
  }
  return iVar7;
}


