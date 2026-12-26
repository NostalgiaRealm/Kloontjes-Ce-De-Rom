
/* ==== FUN_100046d0 @ 100046d0 ==== 
 * signature: undefined4 __stdcall FUN_100046d0(int param_1, int param_2, char * param_3, int param_4, char * param_5, int param_6)
 * body: 100046d0-1000477a
 */

undefined4 FUN_100046d0(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if ((param_2 < 0) || (0xe < param_2)) {
    return 0x80040001;
  }
  if ((99 < param_4) || (99 < param_6)) {
    return 0x80040001;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_3;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(*(int *)(param_1 + 4) + 0x119c + param_2 * 100);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_5 + 1;
    cVar1 = *param_5;
    param_5 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)(*(int *)(param_1 + 4) + 0x1778 + param_2 * 100);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return 0;
}


