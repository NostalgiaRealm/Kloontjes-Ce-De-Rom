
/* ==== thunk_FUN_10005e50 @ 1000111d ==== 
 * signature: undefined __stdcall thunk_FUN_10005e50(char * param_1, uint param_2)
 * body: 1000111d-10001121
 * thunk to: FUN_10005e50
 */

void thunk_FUN_10005e50(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_11 [17];
  
  pcVar5 = acStack_11 + 0xd;
  acStack_11[0xe] = 0;
  if (param_2 == 0) {
    acStack_11[0xd] = 0x30;
    pcVar5 = acStack_11 + 0xc;
  }
  else {
    do {
      cVar1 = (char)(param_2 & 0xf);
      if ((param_2 & 0xf) < 10) {
        cVar1 = cVar1 + '0';
      }
      else {
        cVar1 = cVar1 + '7';
      }
      param_2 = param_2 >> 4;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + -1;
    } while ((acStack_11 <= pcVar5) && (param_2 != 0));
  }
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_10015ddc;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = param_1;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = pcVar5 + 1;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar5 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar5 = pcVar5 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}


