
/* ==== FUN_1001bc20 @ 1001bc20 ==== 
 * signature: undefined __stdcall FUN_1001bc20(char * param_1)
 * body: 1001bc20-1001bc59
 */

void FUN_1001bc20(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = 0;
  if (0 < (int)(~uVar3 - 1)) {
    do {
      cVar1 = param_1[iVar2];
      if (('`' < cVar1) && (cVar1 < '{')) {
        param_1[iVar2] = cVar1 + -0x20;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(~uVar3 - 1));
  }
  return;
}


