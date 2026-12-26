
/* ==== FUN_1001c250 @ 1001c250 ==== 
 * signature: bool __stdcall FUN_1001c250(char * param_1, char * param_2)
 * body: 1001c250-1001c30b
 */

bool FUN_1001c250(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  
  uVar4 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar4 - 1;
  uVar4 = 0xffffffff;
  pcVar8 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  iVar6 = ~uVar4 - 1;
  iVar9 = iVar5;
  if (iVar6 <= iVar5) {
    iVar9 = iVar6;
  }
  iVar7 = 0;
  if (0 < iVar9) {
    do {
      cVar1 = param_1[iVar7];
      if (('`' < cVar1) && (cVar1 < '{')) {
        iVar3 = _toupper((int)cVar1);
        cVar1 = (char)iVar3;
      }
      cVar2 = param_2[iVar7];
      if (('`' < cVar2) && (cVar2 < '{')) {
        iVar3 = _toupper((int)cVar2);
        cVar2 = (char)iVar3;
      }
      if (cVar2 < cVar1) {
        return true;
      }
      if (cVar1 < cVar2) {
        return false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  return iVar6 < iVar5;
}


