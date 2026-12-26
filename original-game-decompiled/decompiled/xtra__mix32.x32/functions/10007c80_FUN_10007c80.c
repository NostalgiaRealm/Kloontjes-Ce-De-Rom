
/* ==== FUN_10007c80 @ 10007c80 ==== 
 * signature: int __stdcall FUN_10007c80(char * param_1, char * param_2, char * param_3)
 * body: 10007c80-10007cf0
 */

int FUN_10007c80(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  if (param_3 != param_1) {
    uVar4 = 0xffffffff;
    do {
      pcVar2 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar2 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar2;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar2 + -uVar4;
    pcVar7 = param_3;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  pcVar2 = FUN_10007330(param_3);
  if (pcVar2 == (char *)0x0) {
    return -0x7ffbfc77;
  }
  *pcVar2 = '\0';
  iVar3 = FUN_100073c0(param_2,0x104,param_3);
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar6 = iVar3;
  }
  return iVar6;
}


