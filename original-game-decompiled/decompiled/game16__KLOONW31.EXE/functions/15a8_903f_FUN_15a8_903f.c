
/* ==== FUN_15a8_903f @ 15a8:903f ==== 
 * signature: undefined __stdcall16far FUN_15a8_903f(char * param_1, char * param_2)
 * body: 15a8:903f-15a8:906f
 */

void __stdcall16far FUN_15a8_903f(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  if (DAT_1628_2c22 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar6 = (char *)param_2;
    pcVar5 = (char *)param_1;
    iVar4 = DAT_1628_2c22 * 3;
    do {
      pcVar2 = pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar1 = pcVar6;
      pcVar3 = pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar3 = *pcVar2 + *pcVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


