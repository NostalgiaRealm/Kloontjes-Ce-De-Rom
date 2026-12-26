
/* ==== FUN_10011a80 @ 10011a80 ==== 
 * signature: char * __stdcall FUN_10011a80(char * param_1, uint param_2, int * param_3)
 * body: 10011a80-10011af3
 */

char * FUN_10011a80(char *param_1,uint param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  *param_3 = 0;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_100324a0(~uVar3);
  if (*param_3 != 0) {
    return (char *)0x0;
  }
  *pcVar2 = '\0';
  for (uVar3 = 1 << ((char)~uVar3 - 2U & 0x1f); 0 < (int)uVar3; uVar3 = (int)uVar3 >> 1) {
    if ((param_2 & uVar3) != 0) {
      _strncat(pcVar2,param_1,1);
    }
    param_1 = param_1 + 1;
  }
  return pcVar2;
}


