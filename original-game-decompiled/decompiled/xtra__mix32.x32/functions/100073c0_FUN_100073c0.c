
/* ==== FUN_100073c0 @ 100073c0 ==== 
 * signature: undefined4 __cdecl FUN_100073c0(char * param_1, int param_2, char * param_3)
 * body: 100073c0-10007465
 */

undefined4 __cdecl FUN_100073c0(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar2 = 0xffffffff;
  pcVar7 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_100070d0(param_3);
  if (param_2 < (int)(~uVar3 + (~uVar2 - 1))) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar9 = param_3;
  do {
    pcVar8 = pcVar9;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (param_3[~uVar3 + (~uVar2 - 1) + -2] == '\\') {
    param_3[~uVar3 + (~uVar2 - 1) + -2] = '\0';
  }
  return 0;
}


