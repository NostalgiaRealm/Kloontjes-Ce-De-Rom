
/* ==== FUN_10004520 @ 10004520 ==== 
 * signature: undefined4 __stdcall FUN_10004520(int param_1, int param_2, char * param_3)
 * body: 10004520-10004584
 */

undefined4 FUN_10004520(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040014;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x10);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x800412c9;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x10);
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_3 = param_3 + 1;
  }
  return 0;
}


