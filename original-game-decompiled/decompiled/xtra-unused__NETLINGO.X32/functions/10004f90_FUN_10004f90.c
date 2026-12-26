
/* ==== FUN_10004f90 @ 10004f90 ==== 
 * signature: int __stdcall FUN_10004f90(char * param_1, char * param_2, int param_3)
 * body: 10004f90-10005011
 */

int FUN_10004f90(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  for (; ((bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1 && (*param_1 != '\0')) &&
         (*param_2 != '\0')); param_2 = param_2 + 1) {
    iVar2 = _tolower((int)*param_1);
    iVar3 = _tolower((int)*param_2);
    if (iVar2 - iVar3 != 0) {
      return iVar2 - iVar3;
    }
    param_1 = param_1 + 1;
  }
  if (-1 < param_3) {
    if (*param_1 == '\0') {
      return (*param_2 == '\0') - 1;
    }
    return 1;
  }
  return 0;
}


