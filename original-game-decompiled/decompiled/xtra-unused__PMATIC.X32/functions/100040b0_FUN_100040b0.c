
/* ==== FUN_100040b0 @ 100040b0 ==== 
 * signature: undefined * __thiscall FUN_100040b0(void * this, char * param_1)
 * body: 100040b0-1000418e
 */

undefined * __thiscall FUN_100040b0(void *this,char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  
  pcVar6 = (char *)FUN_10013a4b(0x200);
  iVar3 = *(int *)this;
  pcVar4 = *(code **)(iVar3 + 0x14);
  uVar7 = (*pcVar4)();
  pcVar5 = *(code **)(iVar3 + 0x2c);
  pcVar13 = param_1;
  while( true ) {
    iVar8 = (*pcVar4)();
    iVar9 = (*pcVar5)(pcVar6,0x200);
    pcVar1 = pcVar6 + iVar9 + -1;
    pcVar11 = pcVar6;
    pcVar12 = pcVar13;
    if (pcVar1 < pcVar6) break;
    do {
      pcVar13 = pcVar12;
      if (*pcVar12 == '\0') break;
      pcVar13 = param_1;
      if (*pcVar11 == *pcVar12) {
        pcVar13 = pcVar12 + 1;
      }
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar13;
    } while (pcVar11 <= pcVar1);
    if ((pcVar1 <= pcVar6) || (*pcVar13 == '\0')) break;
  }
  if (*pcVar13 == '\0') {
    uVar10 = 0xffffffff;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar2 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
    (**(code **)(iVar3 + 0x20))(pcVar11 + ((iVar8 - (~uVar10 - 1)) - (int)pcVar6),0);
  }
  else {
    (**(code **)(iVar3 + 0x20))(uVar7,0);
  }
  FUN_10013ac6((int)pcVar6);
  return pcVar5;
}


