
/* ==== FUN_1000107d @ 1000107d ==== 
 * signature: undefined __stdcall FUN_1000107d(char * param_1)
 * body: 1000107d-10001081
 */

void FUN_1000107d(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar5 = ~uVar4 - 1;
  if (0xff < iVar5) {
    iVar5 = 0xff;
  }
  iVar3 = iVar5;
  if (0 < iVar5) {
    do {
      iVar1 = iVar3 + -1;
      pcVar6 = param_1 + iVar3;
      iVar3 = iVar3 + -1;
      *pcVar6 = param_1[iVar1];
    } while (iVar3 != 0);
  }
  *param_1 = (char)iVar5;
  return;
}


