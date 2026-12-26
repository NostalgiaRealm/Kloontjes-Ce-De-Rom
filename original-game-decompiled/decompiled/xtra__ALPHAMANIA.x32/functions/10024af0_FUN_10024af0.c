
/* ==== FUN_10024af0 @ 10024af0 ==== 
 * signature: undefined4 __stdcall FUN_10024af0(char * param_1, char * param_2)
 * body: 10024af0-10024b82
 */

undefined4 FUN_10024af0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (~uVar3 - 1 != ~uVar4 - 1) {
    return 0;
  }
  uVar3 = 0;
  iVar5 = -1;
  pcVar6 = param_1;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (iVar5 != -2) {
    do {
      iVar5 = _toupper((int)param_2[uVar3]);
      iVar2 = _toupper((int)param_1[uVar3]);
      if (iVar5 != iVar2) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      uVar4 = 0xffffffff;
      pcVar6 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    } while (uVar3 < ~uVar4 - 1);
  }
  return 1;
}


