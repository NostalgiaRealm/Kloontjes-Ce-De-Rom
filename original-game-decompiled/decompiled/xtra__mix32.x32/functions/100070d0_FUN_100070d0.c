
/* ==== FUN_100070d0 @ 100070d0 ==== 
 * signature: undefined __cdecl FUN_100070d0(char * param_1)
 * body: 100070d0-100070f9
 */

void __cdecl FUN_100070d0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if ((0 < iVar3) && ((param_1 + iVar3)[-1] != '\\')) {
    param_1[iVar3] = '\\';
    param_1[~uVar2] = '\0';
  }
  return;
}


