
/* ==== thunk_FUN_10005d90 @ 100010a0 ==== 
 * signature: undefined __stdcall thunk_FUN_10005d90(char * param_1, int param_2)
 * body: 100010a0-100010a4
 * thunk to: FUN_10005d90
 */

void thunk_FUN_10005d90(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char acStack_3 [3];
  
  acStack_3[2] = 0;
  bVar7 = param_2 < 0;
  if (bVar7) {
    param_2 = -param_2;
  }
  pcVar6 = acStack_3 + 1;
  if (param_2 == 0) {
    acStack_3[1] = 0x30;
    pcVar5 = acStack_3;
  }
  else {
    do {
      pcVar5 = pcVar6 + -1;
      *pcVar6 = (char)(param_2 % 10) + '0';
      param_2 = param_2 / 10;
      pcVar6 = pcVar5;
    } while (param_2 != 0);
  }
  if (bVar7) {
    *pcVar5 = '-';
    pcVar5 = pcVar5 + -1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = pcVar5 + 1;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar6 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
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


