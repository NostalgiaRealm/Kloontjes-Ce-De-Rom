
/* ==== FUN_1001a930 @ 1001a930 ==== 
 * signature: undefined __stdcall FUN_1001a930(HWND param_1, void * param_2, int param_3)
 * body: 1001a930-1001aa1a
 */

void FUN_1001a930(HWND param_1,void *param_2,int param_3)

{
  char cVar1;
  LPSTR lpString;
  LPSTR pCVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  LPSTR pCVar8;
  UINT UVar9;
  int local_8;
  char *local_4;
  
  local_8 = 0;
  lpString = FUN_1001f660(param_2,0x1b,&local_8);
  local_4 = FUN_1001f660(param_2,0x23,&local_8);
  if (param_3 == 1) {
    UVar9 = 0x21;
  }
  else {
    UVar9 = 0x22;
  }
  pCVar2 = FUN_1001f660(param_2,UVar9,&local_8);
  uVar3 = 0xffffffff;
  pcVar7 = local_4;
  do {
    pcVar6 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pCVar8 = lpString;
  do {
    pcVar7 = pCVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pCVar8 + 1;
    cVar1 = *pCVar8;
    pCVar8 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar3;
  pcVar7 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pCVar8 = pCVar2;
  do {
    pcVar7 = pCVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pCVar8 + 1;
    cVar1 = *pCVar8;
    pCVar8 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pCVar8 = lpString;
  do {
    pcVar6 = pCVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pCVar8 + 1;
    cVar1 = *pCVar8;
    pCVar8 = pcVar6;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar3;
  pcVar6 = pcVar6 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  SetDlgItemTextA(param_1,0x407,lpString);
  FUN_1001fd20(param_2,lpString);
  FUN_1001fd20(param_2,local_4);
  FUN_1001fd20(param_2,pCVar2);
  return;
}


