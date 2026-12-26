
/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined4 __cdecl FUN_10007470(char * param_1, int param_2, char * param_3)
 * body: 10007470-100074ea
 */

undefined4 __cdecl FUN_10007470(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  if (param_2 < (int)uVar3) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar2 = *param_1;
    param_1 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = param_3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  pcVar1 = param_3 + (uVar3 - 2);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (((*pcVar1 == '\\') && (uVar3 != 2)) && (pcVar1[-1] != ':')) {
    *pcVar1 = '\0';
  }
  return 0;
}


