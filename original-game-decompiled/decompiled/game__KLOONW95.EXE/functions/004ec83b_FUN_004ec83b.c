
/* ==== FUN_004ec83b @ 004ec83b ==== 
 * signature: int __stdcall FUN_004ec83b(char * param_1, char * param_2)
 * body: 004ec83b-004ec898
 */

int FUN_004ec83b(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != '\0') {
    do {
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      iVar2 = _tolower((int)*param_1);
      iVar3 = _tolower((int)cVar1);
      if (iVar2 - iVar3 != 0) {
        return iVar2 - iVar3;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
    if (*param_1 != '\0') {
      return 1;
    }
  }
  return (*param_2 == '\0') - 1;
}


