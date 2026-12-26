
/* ==== FUN_1002899e @ 1002899e ==== 
 * signature: undefined __cdecl FUN_1002899e(char * param_1, int param_2, int param_3)
 * body: 1002899e-10028a1b
 */

void __cdecl FUN_1002899e(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = param_1 + 1;
  pcVar5 = *(char **)(param_3 + 0xc);
  *param_1 = '0';
  iVar2 = param_2;
  pcVar6 = pcVar7;
  if (0 < param_2) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      param_2 = param_2 + -1;
      iVar2 = 0;
    } while (param_2 != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < iVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar5 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


