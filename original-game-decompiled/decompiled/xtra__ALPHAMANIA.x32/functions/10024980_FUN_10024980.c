
/* ==== FUN_10024980 @ 10024980 ==== 
 * signature: byte __stdcall FUN_10024980(char * param_1)
 * body: 10024980-100249dd
 */

byte FUN_10024980(char *param_1)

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
  cVar1 = param_1[~uVar3 - 2];
  uVar3 = ~uVar3;
  while (cVar1 != '.') {
    cVar1 = param_1[uVar3 - 3];
    uVar3 = uVar3 - 1;
  }
  iVar2 = FUN_10024af0(param_1 + (uVar3 - 1),&DAT_10035628);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_10024af0(param_1 + (uVar3 - 1),&DAT_10035644);
  return (iVar2 == 0) - 1U & 2;
}


