
/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: undefined __stdcall FUN_10002280(char * param_1)
 * body: 10002280-10002304
 */

void FUN_10002280(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  cVar2 = *param_1;
  while ((cVar2 != '\0' && ((param_1[iVar3] == ' ' || (param_1[iVar3] == '\t'))))) {
    iVar3 = iVar3 + 1;
    cVar2 = param_1[iVar3];
  }
  if (param_1[iVar3] != '\0') {
    iVar1 = iVar3 + 1;
    iVar4 = iVar1;
    if (param_1[iVar3] == '\"') {
      cVar2 = param_1[iVar1];
      while ((iVar3 = iVar1, cVar2 != '\0' && (param_1[iVar4] != '\"'))) {
        iVar4 = iVar4 + 1;
        cVar2 = param_1[iVar4];
      }
    }
    else {
      cVar2 = param_1[iVar1];
      while (((cVar2 != '\0' && (param_1[iVar4] != ' ')) && (param_1[iVar4] != '\t'))) {
        iVar4 = iVar4 + 1;
        cVar2 = param_1[iVar4];
      }
    }
    iVar1 = 0;
    for (; iVar3 <= iVar4 + -1; iVar3 = iVar3 + 1) {
      param_1[iVar1] = param_1[iVar3];
      iVar1 = iVar1 + 1;
    }
    param_1[iVar1] = '\0';
    return;
  }
  *param_1 = '\0';
  return;
}


