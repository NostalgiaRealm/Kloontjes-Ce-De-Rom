
/* ==== FUN_10004e10 @ 10004e10 ==== 
 * signature: int __cdecl FUN_10004e10(char * param_1)
 * body: 10004e10-10004e88
 */

int __cdecl FUN_10004e10(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != ' '))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  do {
    if (DAT_1001074c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10010540 + *param_1 * 2) & 4;
    }
    else {
      uVar2 = __isctype((int)*param_1,4);
    }
  } while ((uVar2 == 0) && (param_1 = param_1 + 1, *param_1 != '\0'));
  if (*param_1 == '\0') {
    return 0;
  }
  iVar3 = _atoi(param_1);
  return iVar3;
}


