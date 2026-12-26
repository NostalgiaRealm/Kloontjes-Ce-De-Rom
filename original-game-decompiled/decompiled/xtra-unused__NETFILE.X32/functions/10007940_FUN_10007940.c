
/* ==== FUN_10007940 @ 10007940 ==== 
 * signature: undefined __stdcall FUN_10007940(char * param_1, int param_2)
 * body: 10007940-10007975
 */

void FUN_10007940(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  param_1[param_2 + -1] = '\0';
  uVar2 = ~uVar2;
  while ((uVar2 - 1 != 0 && ((param_1[uVar2 - 2] == '\r' || (param_1[uVar2 - 2] == '\n'))))) {
    param_1[uVar2 - 2] = '\0';
    uVar2 = uVar2 - 1;
  }
  return;
}


