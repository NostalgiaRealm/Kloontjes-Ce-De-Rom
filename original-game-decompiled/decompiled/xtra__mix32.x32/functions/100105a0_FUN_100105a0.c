
/* ==== FUN_100105a0 @ 100105a0 ==== 
 * signature: int __stdcall FUN_100105a0(int * param_1, undefined4 * param_2)
 * body: 100105a0-10010793
 */

int FUN_100105a0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  code **ppcVar5;
  char *pcVar6;
  char *pcVar7;
  code *apcStack_120 [8];
  undefined1 local_100 [256];
  
  *param_2 = *(undefined4 *)(param_1[1] + 0x20);
  *(undefined4 **)(param_1[1] + 0x20) = param_2;
  if (param_2[2] != 0) {
    FUN_1000f6c0(param_2[2],local_100);
    iVar3 = (**(code **)(*param_1 + 0x10))(param_1,*(undefined2 *)(param_2 + 7),local_100);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  pcVar6 = (char *)param_2[3];
  if (pcVar6 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1 >> 2;
    if (uVar4 != 0) {
      apcStack_120[0] = *(code **)(*param_1 + 0x10);
      do {
        uVar4 = uVar4 - 1;
        FUN_1000f6f0(*(undefined4 *)pcVar6,local_100);
        iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar6 = pcVar6 + 4;
      } while (uVar4 != 0);
    }
  }
  pcVar6 = (char *)param_2[4];
  if (pcVar6 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1 >> 2;
    if (uVar4 != 0) {
      apcStack_120[0] = *(code **)(*param_1 + 0x10);
      do {
        uVar4 = uVar4 - 1;
        FUN_1000f720(*(undefined4 *)pcVar6,local_100);
        iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
        if (iVar3 != 0) {
          return iVar3;
        }
        pcVar6 = pcVar6 + 4;
      } while (uVar4 != 0);
    }
  }
  for (pcVar6 = (char *)param_2[5];
      (pcVar6 != (char *)0x0 && ((*pcVar6 != '\0' || (pcVar6[1] != '\0')))); pcVar6 = pcVar6 + 1) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar4;
    pcVar2 = *(code **)(*param_1 + 0x10);
    while( true ) {
      if (*pcVar6 == '*') {
        pcVar6 = pcVar6 + 1;
      }
      ppcVar5 = apcStack_120;
      cVar1 = *pcVar6;
      while ((cVar1 != '\0' && (*pcVar6 != ';'))) {
        *(char *)ppcVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        ppcVar5 = (code **)((int)ppcVar5 + 1);
        cVar1 = *pcVar6;
      }
      *(char *)ppcVar5 = '\0';
      FUN_1000bcf0((LPSTR)apcStack_120);
      FUN_1000bcf0((LPSTR)apcStack_120);
      iVar3 = (*pcVar2)(param_1,*(undefined2 *)(param_2 + 7),apcStack_120);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*pcVar6 == '\0') break;
      pcVar6 = pcVar6 + 1;
    }
  }
  pcVar6 = (char *)param_2[6];
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    apcStack_120[0] = *(code **)(*param_1 + 0x10);
    do {
      FUN_1000f750(pcVar6,local_100);
      iVar3 = (*apcStack_120[0])(param_1,*(undefined2 *)(param_2 + 7),local_100);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = 0xffffffff;
      pcVar7 = pcVar6;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + ~uVar4;
    } while (*pcVar6 != '\0');
  }
  return 0;
}


