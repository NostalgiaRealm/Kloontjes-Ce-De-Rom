
/* ==== FUN_0046a560 @ 0046a560 ==== 
 * signature: undefined __stdcall FUN_0046a560(char * param_1, char param_2, short param_3, short param_4)
 * body: 0046a560-0046a5e5
 */

void FUN_0046a560(char *param_1,char param_2,short param_3,short param_4)

{
  int iVar1;
  char *lpString1;
  int iVar2;
  char *lpString2;
  char *pcVar3;
  short local_6;
  
  iVar1 = _toupper((int)param_2);
  do {
    pcVar3 = param_1;
    lpString1 = FUN_0046a4dd(pcVar3,&local_6);
    if (lpString1 == (char *)0x0) {
      return;
    }
    param_1 = lpString1;
    do {
      param_1 = param_1 + 1;
    } while (*param_1 == *lpString1);
    iVar2 = _toupper((int)*lpString1);
  } while (((iVar2 != (char)iVar1) || (local_6 < param_3)) || (param_4 < local_6));
  lpString2 = FUN_0046a4dd(param_1,(short *)0x0);
  if (lpString2 == (char *)0x0) {
    *pcVar3 = '\0';
  }
  else {
    lstrcpyA(lpString1,lpString2);
  }
  return;
}


