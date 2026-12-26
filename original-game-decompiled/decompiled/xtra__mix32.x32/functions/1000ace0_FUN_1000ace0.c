
/* ==== FUN_1000ace0 @ 1000ace0 ==== 
 * signature: undefined4 __stdcall FUN_1000ace0(char * param_1, int param_2, char * param_3)
 * body: 1000ace0-1000ad2c
 */

undefined4 FUN_1000ace0(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (param_2 < (int)~uVar2) {
    return 0x80040385;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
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


