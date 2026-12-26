
/* ==== FUN_1608_33b6 @ 1608:33b6 ==== 
 * signature: undefined __stdcall16far FUN_1608_33b6(char * param_1, long * param_2)
 * body: 1608:33b6-1608:3402;1608:3404-1608:3485
 */

void __stdcall16far FUN_1608_33b6(char *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  long *plVar10;
  uint uVar11;
  
  plVar10 = (long *)param_2;
  uVar11 = (uint)((ulong)param_2 >> 0x10);
  iVar4 = FUN_1180_021c(plVar10,uVar11);
  pcVar8 = (char *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (((char)iVar4 != '\0') && ((int)plVar10[2] == 0)) {
    if (param_1 == (char *)0x0) {
      return;
    }
    iVar4 = -1;
    pcVar7 = pcVar8;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    if (iVar4 == -2) {
      return;
    }
  }
  if ((int)plVar10[2] < 1) {
    *(undefined2 *)(plVar10 + 2) = 0;
    *(undefined2 *)((int)plVar10 + 0xe) = 0;
  }
  else {
    bVar3 = *(byte *)((int)plVar10 + *(int *)((int)plVar10 + 0xe) + 0x12);
    if (bVar3 == 0xff) {
      pcVar7 = (char *)((int)plVar10 + *(int *)((int)plVar10 + 0xe) + 0x13);
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)bVar3;
    }
    *(int *)((int)plVar10 + 0xe) = *(int *)((int)plVar10 + 0xe) + uVar5 + 1;
  }
  *(int *)(plVar10 + 2) = (int)plVar10[2] + 1;
  iVar4 = -1;
  pcVar7 = pcVar8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  *(char *)((int)plVar10 + *(int *)((int)plVar10 + 0xe) + 0x12) = ~(byte)iVar4 - 1;
  pcVar7 = (char *)((int)plVar10 + *(int *)((int)plVar10 + 0xe) + 0x13);
  uVar5 = 0xffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar8 + -uVar5;
  for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 2;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}


