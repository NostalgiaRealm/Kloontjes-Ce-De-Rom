
/* ==== FUN_15a8_90a9 @ 15a8:90a9 ==== 
 * signature: undefined __stdcall16far FUN_15a8_90a9(char * param_1, char * param_2)
 * body: 15a8:90a9-15a8:90fa
 */

void __stdcall16far FUN_15a8_90a9(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  cVar5 = DAT_1628_2c1c._1_1_;
  cVar4 = DAT_1628_2c1a._1_1_;
  cVar3 = DAT_1628_2c18._1_1_;
  if (DAT_1628_2c22 != 0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar8 = (char *)param_2;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar7 = (char *)param_1;
    iVar6 = DAT_1628_2c22;
    do {
      cVar1 = pcVar7[1];
      cVar2 = pcVar7[2];
      if (((*pcVar7 != cVar3) || (cVar1 != cVar4)) || (cVar2 != cVar5)) {
        *pcVar8 = *pcVar7;
        pcVar8[1] = cVar1;
        pcVar8[2] = cVar2;
      }
      pcVar8 = pcVar8 + 3;
      pcVar7 = pcVar7 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


