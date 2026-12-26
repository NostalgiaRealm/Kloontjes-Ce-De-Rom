
/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: undefined __stdcall FUN_10003900(LPSTR param_1, char * param_2)
 * body: 10003900-10003975
 */

void FUN_10003900(LPSTR param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  LPSTR pCVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  GetModuleFileNameA(DAT_1000f034,param_1,0x100);
  pCVar4 = param_1;
  do {
    cVar1 = *pCVar4;
    pcVar5 = pCVar4 + 1;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  do {
    pcVar6 = pcVar5;
    pcVar5 = pcVar6 + -1;
    if ((pcVar5 == param_1) || (*pcVar5 == '\\')) break;
  } while (*pcVar5 != '/');
  cVar1 = *param_2;
  while ((cVar1 != '\0' && (*param_2 != '.'))) {
    *pcVar6 = *param_2;
    param_2 = param_2 + 1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *param_2;
  }
  uVar2 = 0xffffffff;
  pcVar5 = &DAT_1000f790;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}


